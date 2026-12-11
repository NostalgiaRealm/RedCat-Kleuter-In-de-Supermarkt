
/* ==== FUN_00466d2a @ 00466d2a ==== 
 * signature: undefined __stdcall FUN_00466d2a(int * param_1, int param_2)
 * body: 00466d2a-00466d9a
 */

void FUN_00466d2a(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  iVar1 = *param_1;
  if ((*(byte *)((*(int *)(iVar1 + 8) + 0x18) * param_2 + *(int *)(iVar1 + 0x54) + 0x14 + iVar1) & 2
      ) != 0) {
    if (*(int *)(iVar1 + 0x5c) == 0) {
      if (*(int *)(iVar1 + 0x1c) == 2) {
        pcVar3 = FUN_00466a35;
      }
      else {
        pcVar3 = FUN_004669e2;
        if (*(int *)(iVar1 + 0x1c) != 1) {
          pcVar3 = FUN_00466aa0;
        }
      }
      uVar2 = FUN_004ec7e6(0x2c,4,*(int *)(iVar1 + 0x10),*(int *)(iVar1 + 0x10),0,4,pcVar3,param_1);
      *(undefined4 *)(iVar1 + 0x5c) = uVar2;
    }
    if (*(uint **)(*param_1 + 0x5c) != (uint *)0x0) {
      FUN_004ec95d(*(uint **)(*param_1 + 0x5c),&param_2);
    }
  }
  return;
}


