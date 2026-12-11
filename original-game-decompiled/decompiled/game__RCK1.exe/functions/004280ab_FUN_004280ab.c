
/* ==== FUN_004280ab @ 004280ab ==== 
 * signature: undefined4 __stdcall FUN_004280ab(int param_1, uint param_2, undefined4 * param_3)
 * body: 004280ab-004281ab
 */

undefined4 FUN_004280ab(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  undefined2 uVar4;
  short sVar5;
  uint local_18;
  uint local_14;
  int *local_10;
  uint local_c;
  int local_8;
  
  local_10 = (int *)(param_1 + 0xe);
  local_8 = *local_10;
  uVar1 = FUN_004e087a(local_8);
  sVar5 = 0;
  *param_3 = 0;
  if ((uVar1 & 1) != 0) {
    uVar1 = uVar1 + 1;
    uVar2 = FUN_004e081e(local_8,1);
    sVar5 = (short)uVar2;
  }
  if (sVar5 == 0) {
    FUN_004283b1(param_1,&local_18,'\0');
  }
  uVar2 = FUN_004e09e9(*local_10,&local_c);
  sVar5 = (short)uVar2;
  if (sVar5 == 0) {
    if (local_c < uVar1 + 8) {
      sVar5 = 0x1f6;
    }
    if (sVar5 == 0) {
      if (param_2 == local_18) {
        puVar3 = (uint *)FUN_0050471d(local_14,3);
        if (puVar3 == (uint *)0x0) {
          sVar5 = 0xd1;
          uVar2 = 0;
        }
        else {
          FUN_00428460(param_1,puVar3,local_18,local_14,uVar1);
          uVar2 = FUN_004e09e9(*local_10,&local_c);
          sVar5 = (short)uVar2;
          if (sVar5 == 0) {
            uVar2 = local_14 + uVar1 + 8;
            if (local_c < uVar2) {
              sVar5 = 0x1f6;
            }
            else {
              *param_3 = puVar3;
            }
          }
          else {
            uVar2 = FUN_0050472d(puVar3);
          }
        }
      }
      else {
        sVar5 = 0xcb;
        uVar2 = param_2;
      }
      goto LAB_00428192;
    }
  }
  else {
LAB_00428192:
    uVar4 = (undefined2)(uVar2 >> 0x10);
    if (sVar5 == 0) goto LAB_004281a0;
  }
  uVar1 = FUN_004e07f7(local_8,uVar1);
  uVar4 = (undefined2)(uVar1 >> 0x10);
LAB_004281a0:
  return CONCAT22(uVar4,sVar5);
}


