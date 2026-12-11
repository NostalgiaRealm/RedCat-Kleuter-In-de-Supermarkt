
/* ==== FUN_00497547 @ 00497547 ==== 
 * signature: int __stdcall FUN_00497547(int * param_1, undefined4 * param_2)
 * body: 00497547-00497628
 */

int FUN_00497547(int *param_1,undefined4 *param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  uint *puVar4;
  int local_70 [10];
  undefined1 local_48 [14];
  undefined1 local_3a;
  int local_34 [11];
  undefined4 local_8;
  
  iVar1 = *param_1;
  local_8 = *(undefined4 *)(iVar1 + 0x12);
  iVar3 = *(int *)(iVar1 + 0x1a);
  if (*(int *)(iVar1 + 0x16) == 2) {
    _memset(local_48,0,0x40);
    local_3a = 2;
    local_34[0] = 0;
    FUN_0042256e(local_70,param_1,local_8,(int)*(short *)(*param_1 + 0x10),iVar3);
    FUN_00417f67(local_48,0,local_70,iVar3);
    iVar3 = *(short *)(*param_1 + 0x10) + iVar3;
    FUN_0042256e(local_70,param_1,local_8,iVar3,*(int *)(*param_1 + 8) - iVar3);
    FUN_00417f67(local_48,3,local_70,0);
    sVar2 = DAT_0052f748;
    if (param_2 != (undefined4 *)0x0) {
      puVar4 = FUN_0042290e(local_70,0x56574c42,0x400);
      *param_2 = puVar4;
    }
    if (DAT_0052f748 == 0x10) {
      DAT_0052f748 = 0;
    }
    if ((sVar2 != 0) && (local_34[0] != 0)) {
      FUN_0050473d(local_34);
    }
  }
  else {
    local_34[0] = 0;
  }
  return local_34[0];
}


