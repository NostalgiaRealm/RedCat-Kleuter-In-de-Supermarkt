
/* ==== FUN_0041bc3e @ 0041bc3e ==== 
 * signature: undefined __stdcall FUN_0041bc3e(undefined4 * param_1)
 * body: 0041bc3e-0041be0b
 */

void FUN_0041bc3e(undefined4 *param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int local_38 [5];
  int local_24 [2];
  uint *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  uint *local_8;
  
  piVar6 = (int *)*param_1;
  cVar2 = FUN_0041532a(piVar6);
  if (cVar2 == '\0') {
    local_24[0] = 0x65;
    local_24[1] = 0x24b;
    local_8 = (uint *)0x0;
    local_1c = (uint *)0x0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = (int *)FUN_0041b18a(param_1[1],local_24,2);
    FUN_00418660(param_1,local_1c,0x736e6420,2);
    FUN_0050472d(local_1c);
    if (local_c == (int *)0x0) {
      uVar3 = FUN_004156e7(piVar6,&local_8);
      if ((char)uVar3 == '\0') {
        local_c = (int *)0x0;
        iVar4 = FUN_004b0983(param_1[1],(int *)&local_c,local_38,(undefined4 *)0x0);
        if (iVar4 == 0) {
          FUN_004b13de(local_c,local_38,&local_8);
        }
        if (local_c != (int *)0x0) {
          (**(code **)(*local_c + 8))(local_c);
        }
      }
      if (local_8 == (uint *)0x0) {
        piVar1 = piVar6 + 4;
        if ((uint *)*piVar1 != (uint *)0x0) {
          uVar3 = FUN_005050ac((uint *)*piVar1);
          uVar7 = 0x736e6448;
          uVar5 = FUN_0050506e((uint *)*piVar1);
          uVar3 = FUN_004e9afd(uVar5,uVar7,uVar3);
          DAT_0052f748 = (undefined2)uVar3;
          FUN_005050d2((uint *)*piVar1);
        }
        piVar1 = piVar6 + 6;
        if ((uint *)*piVar1 != (uint *)0x0) {
          uVar3 = FUN_005050ac((uint *)*piVar1);
          uVar7 = 0x736e6453;
          uVar5 = FUN_0050506e((uint *)*piVar1);
          uVar3 = FUN_004e9afd(uVar5,uVar7,uVar3);
          DAT_0052f748 = (undefined2)uVar3;
          FUN_005050d2((uint *)*piVar1);
        }
        piVar6 = piVar6 + 7;
        if ((uint *)*piVar6 != (uint *)0x0) {
          uVar3 = FUN_005050ac((uint *)*piVar6);
          uVar7 = 0x63757074;
          uVar5 = FUN_0050506e((uint *)*piVar6);
          uVar3 = FUN_004e9afd(uVar5,uVar7,uVar3);
          DAT_0052f748 = (undefined2)uVar3;
          FUN_005050d2((uint *)*piVar6);
        }
      }
      else {
        FUN_005050ac(local_8);
        uVar3 = *local_8;
        uVar7 = 0x6564694d;
        uVar5 = FUN_0050506e(local_8);
        uVar3 = FUN_004e9afd(uVar5,uVar7,uVar3);
        DAT_0052f748 = (undefined2)uVar3;
        FUN_005050d2(local_8);
        uVar5 = FUN_0041568a(piVar6);
        if ((char)uVar5 == '\0') {
          FUN_0050472d(local_8);
        }
      }
    }
  }
  else {
    local_8 = (uint *)FUN_00504cda(1);
    FUN_00418660(param_1,local_8,0x736e6420,1);
    FUN_00435af9(&local_8);
  }
  return;
}


