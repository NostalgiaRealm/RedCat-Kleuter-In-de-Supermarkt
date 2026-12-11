
/* ==== FUN_00489291 @ 00489291 ==== 
 * signature: undefined __stdcall FUN_00489291(void)
 * body: 00489291-0048936a
 */

void FUN_00489291(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_20;
  int local_1c;
  short local_18 [2];
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  piVar1 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
  local_20 = *piVar1;
  local_1c = piVar1[1];
  if (local_20 == 1) {
    local_18[0] = 0;
    uVar2 = FUN_00491062(&local_20,FUN_00493f3c,local_18,0x5d);
    if ((char)uVar2 != '\0') {
      FUN_00495ad8((undefined4 *)local_18);
    }
  }
  else {
    uVar2 = FUN_00483f83(1,4,&local_8);
    if ((char)uVar2 != '\0') {
      if (local_8 == 0) {
        local_8 = 0;
        iVar3 = 0;
        iVar4 = 0;
        iVar5 = 0;
      }
      else {
        local_c = 1;
        uVar2 = FUN_00483f60(2,4,&local_c);
        if ((char)uVar2 == '\0') {
          return;
        }
        local_10 = 1;
        uVar2 = FUN_00483f60(3,4,&local_10);
        if ((char)uVar2 == '\0') {
          return;
        }
        local_14 = 1;
        uVar2 = FUN_00483f60(4,4,&local_14);
        iVar3 = local_c;
        iVar4 = local_10;
        iVar5 = local_14;
        if ((char)uVar2 == '\0') {
          return;
        }
      }
      FUN_00495a8e(local_8,(ushort)iVar3,(char)iVar4,iVar5);
      FUN_00483e1a((int *)0x0);
    }
  }
  return;
}


