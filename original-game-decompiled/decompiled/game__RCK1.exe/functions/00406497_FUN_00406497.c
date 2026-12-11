
/* ==== FUN_00406497 @ 00406497 ==== 
 * signature: undefined4 __stdcall FUN_00406497(int * param_1)
 * body: 00406497-004064b2
 */

undefined4 FUN_00406497(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(*param_1 + 8);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),'\x01' - (*(char *)(iVar1 + 0x6e) == '\0'));
  }
  return uVar2;
}


