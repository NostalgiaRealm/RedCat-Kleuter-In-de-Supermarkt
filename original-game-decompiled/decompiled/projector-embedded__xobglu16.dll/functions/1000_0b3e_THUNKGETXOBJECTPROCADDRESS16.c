
/* ==== THUNKGETXOBJECTPROCADDRESS16 @ 1000:0b3e ==== 
 * signature: undefined __stdcall16far THUNKGETXOBJECTPROCADDRESS16(undefined2 param_1, undefined2 param_2)
 * body: 1000:0b3e-1000:0b69
 */

void __stdcall16far THUNKGETXOBJECTPROCADDRESS16(undefined2 param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  
  GETPROCADDRESS(unaff_CS,param_1,param_2);
  return;
}


