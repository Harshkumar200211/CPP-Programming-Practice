from pathlib import Path
import subprocess,json
root=Path(r"D:\C++ Programming")
tests=[
("01_Basic_Syntax","001_Hello_World","",["Hello World"]),
("03_Operators","021_Arithmetic_Operators","",["Add=26","Subtract=14","Multiply=120","Divide=3","Remainder=2"]),
("04_Conditional_Statements","032_Even_Odd","8\n",["Even"]),
("04_Conditional_Statements","032_Even_Odd","7\n",["Odd"]),
("05_Loops","051_Multiplication_Table","5\n",["5 x1=5","5 x10=50"]),
("08_Arrays","096_Display_Array","",["10 20 30 40 50"]),
("09_Strings","111_String_Input_Output","Harsh\n",["You entered:Harsh"]),
("10_Functions","129_Add_Using_Function","12 8\n",["Sum=20"]),
("11_Recursion","141_Factorial_Recursion","5\n",["120"]),
("13_Structure_Union","167_Student_Record","101 Harsh 88.5\n",["Roll=101 Name=Harsh Marks=88.50"]),
("16_Data_Structures_Advanced","198_Bubble_Sort","",["1 2 4 5 8"])
]
results=[]
for folder,stem,inp,needles in tests:
 exe=root/"Build"/folder/(stem+".exe")
 try:
  p=subprocess.run([str(exe)],input=inp,text=True,capture_output=True,timeout=3)
  out=p.stdout+p.stderr
  ok=p.returncode==0 and all(x in out for x in needles)
  results.append({"program":stem,"passed":ok,"exit_code":p.returncode,"output":out.strip()})
 except Exception as e:results.append({"program":stem,"passed":False,"error":str(e)})
report={"total":len(results),"passed":sum(x["passed"] for x in results),"failed":[x for x in results if not x["passed"]],"tests":results}
(root/"CPP_RUNTIME_TEST_REPORT.json").write_text(json.dumps(report,indent=2),encoding="utf-8")
print("Runtime checks:",report["passed"],"/",report["total"])
for x in report["failed"]:print("FAILED",x)
