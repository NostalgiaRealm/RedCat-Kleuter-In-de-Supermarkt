
/* ==== FUN_00470c12 @ 00470c12 ==== 
 * signature: int __stdcall FUN_00470c12(int * param_1)
 * body: 00470c12-00470c41
 */

int FUN_00470c12(int *param_1)

{
  uint3 uVar2;
  int iVar1;
  
  iVar1 = *param_1;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (((iVar1 == 8) && ((param_1[1] == 0x4f || (param_1[1] == 0x50)))) ||
     ((iVar1 == 8 && (param_1[1] == 0x11)))) {
    iVar1 = CONCAT31(uVar2,1);
  }
  else {
    iVar1 = (uint)uVar2 << 8;
  }
  return iVar1;
}


