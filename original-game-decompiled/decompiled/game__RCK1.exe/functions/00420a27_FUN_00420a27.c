
/* ==== FUN_00420a27 @ 00420a27 ==== 
 * signature: undefined __stdcall FUN_00420a27(undefined4 param_1)
 * body: 00420a27-00420ab5
 */

void FUN_00420a27(undefined4 param_1)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int aiStackY_20020 [32761];
  int local_20 [6];
  undefined4 *local_8;
  
  iVar3 = FUN_00417896(param_1);
  bVar1 = true;
  if ((iVar3 != 0) && ((*(byte *)(iVar3 + 0xd) & 8) == 0)) {
    local_8 = (undefined4 *)FUN_00414a80((short)param_1);
    sVar5 = 0;
    FUN_00417f67(iVar3,0xd,local_20,0);
    while (local_20[0] != 0) {
      iVar4 = FUN_0045dd0f(local_8,local_20[0],*(int *)(iVar3 + 4));
      if (iVar4 != -1) {
        sVar2 = FUN_00427d39((int)local_8,iVar4,DAT_00534870);
        bVar1 = false;
        if (sVar2 != 0) {
          return;
        }
      }
      sVar5 = sVar5 + 1;
      local_20[0] = local_20[sVar5];
    }
    if (!bVar1) {
      FUN_004212d8(param_1);
    }
  }
  return;
}


