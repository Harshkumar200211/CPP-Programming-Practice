from pathlib import Path
import re,hashlib,json
root=Path(r"D:\C++ Programming")
files=sorted(root.rglob("*.cpp"))
nums=[]
missing_main=[]
empty=[]
hashes={}
for p in files:
 m=re.match(r"(\d{3})_",p.name)
 if m:nums.append(int(m.group(1)))
 s=p.read_text(encoding="utf-8")
 if not s.strip():empty.append(str(p))
 if not re.search(r"\bmain\s*\(",s):missing_main.append(str(p))
 hashes.setdefault(hashlib.sha256(s.encode()).hexdigest(),[]).append(str(p))
folders=[p for p in root.iterdir() if p.is_dir() and re.match(r"\d{2}_",p.name)]
report={
 "program_count":len(files),
 "topic_folder_count":len(folders),
 "numbering_complete":sorted(nums)==list(range(1,201)),
 "missing_numbers":sorted(set(range(1,201))-set(nums)),
 "duplicate_numbers":len(nums)-len(set(nums)),
 "files_without_main":missing_main,
 "empty_files":empty,
 "exact_duplicate_groups":[v for v in hashes.values() if len(v)>1],
 "build_exe_count":len(list((root/"Build").rglob("*.exe"))),
}
(root/"CPP_STRUCTURAL_AUDIT.json").write_text(json.dumps(report,indent=2),encoding="utf-8")
print(json.dumps(report,indent=2))
