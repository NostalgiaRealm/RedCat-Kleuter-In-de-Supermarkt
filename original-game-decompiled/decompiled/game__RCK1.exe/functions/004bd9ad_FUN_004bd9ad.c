
/* ==== FUN_004bd9ad @ 004bd9ad ==== 
 * signature: int __stdcall FUN_004bd9ad(int param_1, int param_2)
 * body: 004bd9ad-004bda16
 */

int FUN_004bd9ad(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0x4449544c) {
    iVar1 = (-(uint)(param_2 == 0x10) & 0xfffffe8e) + 0xc56de589;
  }
  else if (param_1 == 0x444c4f47) {
    iVar1 = (-(uint)(param_2 == 0x10) & 0x550) + 0xc56db617;
  }
  else if (param_1 == 0x50494354) {
    iVar1 = (-(uint)(param_2 == 0x10) & 0x9f4f9aba) + 0x3ae0dcd5;
  }
  else {
    iVar1 = -0x4d386cf7;
  }
  return iVar1;
}


