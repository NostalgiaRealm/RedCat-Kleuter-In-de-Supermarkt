
/* ==== FUN_0048c907 @ 0048c907 ==== 
 * signature: undefined4 __stdcall FUN_0048c907(int * param_1, short param_2)
 * body: 0048c907-0048cb61
 */

undefined4 FUN_0048c907(int *param_1,short param_2)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  byte local_124 [264];
  undefined2 local_1c [2];
  undefined4 *local_18;
  int local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_8 = *(uint *)(*param_1 + 8);
  local_14 = 4;
  local_10 = 0;
  if (param_2 < 0x13a) {
    if (param_2 == 0x139) {
      local_c = local_8;
      if ((1 < (short)DAT_00535d0a) &&
         (uVar3 = FUN_0048c769(2,(short *)&local_c), (char)uVar3 == '\0')) goto LAB_0048cb5a;
      FUN_00496142((int *)0x0,&local_8,&local_c,local_1c);
    }
    else if (param_2 == 0x136) {
      uVar3 = FUN_00493d72(&local_8);
      if ((char)uVar3 == '\0') {
        uVar3 = FUN_004825fe(0x5d);
        goto LAB_0048cb5a;
      }
      FUN_00495ad8(&local_8);
    }
    else {
LAB_0048c9a0:
      uVar2 = FUN_0048c7ba(local_8,param_2,&local_14);
      if ((char)uVar2 == '\0') {
        return uVar2 & 0xffffff00;
      }
    }
  }
  else if (param_2 < 0x162) {
    if (param_2 == 0x161) {
      sVar1 = FUN_00492622(&local_8,'\0');
      goto LAB_0048cb4b;
    }
    if (param_2 != 0x14a) goto LAB_0048c9a0;
    local_c = local_8;
    if ((1 < (short)DAT_00535d0a) &&
       (uVar3 = FUN_0048c769(2,(short *)&local_c), (char)uVar3 == '\0')) goto LAB_0048cb5a;
    FUN_0049612a((int *)0x0,&local_8,&local_c);
  }
  else if (param_2 == 0x162) {
    uVar2 = FUN_004926e5(&local_8);
    sVar1 = (short)uVar2;
LAB_0048cb4b:
    local_10 = (int)sVar1;
  }
  else if (param_2 == 0x163) {
    local_c = local_8 & 0xffff;
    if ((1 < (short)DAT_00535d0a) &&
       (uVar3 = FUN_0048c769(2,(short *)&local_c), (char)uVar3 == '\0')) goto LAB_0048cb5a;
    sVar1 = FUN_004928a5(&local_8,&local_c);
    local_10 = (int)sVar1;
  }
  else if (param_2 == 0x164) {
    uVar3 = FUN_00483f83(2,1,(int *)&local_18);
    if ((char)uVar3 == '\0') goto LAB_0048cb5a;
    FUN_004830b6(local_18,local_124);
    sVar1 = FUN_00492aa9(&local_8,local_124);
    local_10 = (int)sVar1;
  }
  else {
    if (param_2 != 0x165) {
      if (param_2 == 0x166) {
        local_14 = 4;
        sVar1 = FUN_00492abb(&local_8);
      }
      else {
        if (param_2 != 0x1ad) goto LAB_0048c9a0;
        sVar1 = FUN_0049272e(&local_8);
      }
      goto LAB_0048cb4b;
    }
    local_c = local_8 & 0xffff;
    if ((1 < (short)DAT_00535d0a) &&
       (uVar3 = FUN_0048c769(2,(short *)&local_c), (char)uVar3 == '\0')) goto LAB_0048cb5a;
    sVar1 = FUN_00492758((short *)&local_8,&local_c);
    local_10 = (int)sVar1;
  }
  uVar3 = FUN_00483e1a(&local_14);
LAB_0048cb5a:
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


