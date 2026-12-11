
/* ==== FUN_0044b460 @ 0044b460 ==== 
 * signature: int __stdcall FUN_0044b460(short * param_1)
 * body: 0044b460-0044b4be
 */

int FUN_0044b460(short *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_40 [56];
  undefined4 local_8;
  
  iVar1 = FUN_0044b82a(param_1,(int)local_40);
  if (iVar1 == 0) {
    local_8 = FUN_00416997((short)*(undefined4 *)(param_1 + 2),(short)*(undefined4 *)(param_1 + 4));
    iVar2 = FUN_00417827(local_8);
    if ((iVar2 == 0) || (*(char *)(iVar2 + 0xe) != '\x0f')) {
      iVar1 = -0x7ffbf830;
    }
    else {
      *(byte *)(iVar2 + 0x38) = *(byte *)(iVar2 + 0x38) & 0xfe;
      FUN_0043549d(local_8);
    }
    FUN_0044b90a((int)local_40);
  }
  return iVar1;
}


