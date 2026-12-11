
/* ==== FUN_00424ae9 @ 00424ae9 ==== 
 * signature: short __stdcall FUN_00424ae9(int param_1, int param_2, int param_3, undefined4 param_4, char param_5)
 * body: 00424ae9-00424c4b
 */

short FUN_00424ae9(int param_1,int param_2,int param_3,undefined4 param_4,char param_5)

{
  undefined4 *puVar1;
  uint *puVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_28;
  int local_24;
  undefined4 local_c;
  int *local_8;
  
  if (DAT_005286d4 == (int *)0x0) {
    uVar4 = FUN_00424957(param_1,param_2,param_3);
    if (uVar4 != 0) goto LAB_00424bcd;
    if (param_5 == '\0') {
      return 0;
    }
  }
  if (DAT_005286d8 != 0) {
    uVar4 = FUN_00424843(param_1,param_2,&local_28,&local_8,&local_c);
    uVar5 = FUN_004274a9(param_1,param_2);
    if (*(uint *)(DAT_005286d8 + 4) < uVar5) {
      do {
        uVar4 = FUN_004235ac(local_8,local_24,DAT_005286d4,DAT_005286e0);
        if (param_5 == '\0') break;
        if (uVar4 != 0) goto LAB_00424b94;
      } while (*(uint *)(DAT_005286d8 + 4) < uVar5);
      if (uVar4 != 0) {
LAB_00424b94:
        if (uVar4 != 0x8004044c) goto LAB_00424bcd;
      }
      if (param_5 == '\0') {
        return 0;
      }
    }
    uVar4 = FUN_004235ee(local_8,local_24,DAT_005286d4,DAT_005286e0,uVar4,0);
    DAT_005286d8 = 0;
    if (uVar4 != 0) {
LAB_00424bcd:
      if (DAT_005286d8 != 0) {
        uVar4 = FUN_004235ee(local_8,local_24,DAT_005286d4,DAT_005286e0,uVar4,0);
        DAT_005286d8 = 0;
      }
      FUN_00424a5a(param_1,param_2,param_3);
      sVar3 = FUN_004b6c2e(uVar4);
      return sVar3;
    }
  }
  puVar1 = (undefined4 *)(param_3 + 0x10);
  FUN_005050d2((uint *)*puVar1);
  FUN_0050472d((uint *)*puVar1);
  puVar2 = DAT_005286dc;
  *puVar1 = DAT_005286dc;
  FUN_005050d2(puVar2);
  DAT_005286dc = (uint *)0x0;
  FUN_00424a5a(param_1,param_2,param_3);
  return 0;
}


