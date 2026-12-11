
/* ==== FUN_0044be64 @ 0044be64 ==== 
 * signature: int __stdcall FUN_0044be64(int param_1)
 * body: 0044be64-0044becc
 */

int FUN_0044be64(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  puVar1 = *(uint **)(param_1 + 8);
  if (puVar1 == (uint *)0x0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (0x240 < iVar2) {
    if (iVar2 < 0x244) {
LAB_0044bea7:
      FUN_0050472d(puVar1);
      goto LAB_0044bebd;
    }
    if (0x248 < iVar2) {
      if (iVar2 < 0x24c) {
        FUN_00457623(puVar1);
        goto LAB_0044bebd;
      }
      if (iVar2 == 0x24c) {
        FUN_0044cb3f(puVar1);
        goto LAB_0044bebd;
      }
      if (iVar2 == 0x2aa) goto LAB_0044bea7;
    }
  }
  iVar3 = -0x7ffbf444;
LAB_0044bebd:
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return iVar3;
}


