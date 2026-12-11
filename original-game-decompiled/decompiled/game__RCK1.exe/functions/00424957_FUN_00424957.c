
/* ==== FUN_00424957 @ 00424957 ==== 
 * signature: undefined __stdcall FUN_00424957(int param_1, int param_2, int param_3)
 * body: 00424957-00424a59
 */

void FUN_00424957(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int extraout_EAX;
  undefined4 local_28;
  int local_24;
  undefined1 local_20 [20];
  undefined4 local_c;
  int *local_8;
  
  uVar1 = FUN_004274a9(param_1,param_2);
  DAT_005286dc = (uint *)FUN_0050471d(uVar1,3);
  if (DAT_005286dc != (uint *)0x0) {
    FUN_005050ac(DAT_005286dc);
    iVar2 = FUN_004a9717(*(int *)(param_3 + 0x10),1,0,&DAT_005286d4);
    if (((iVar2 == 0) && (iVar2 = FUN_00428e5c(&DAT_005286e0,&DAT_005286d8), iVar2 == 0)) &&
       (iVar2 = FUN_00424843(param_1,param_2,&local_28,&local_8,&local_c), iVar2 == 0)) {
      if (local_24 == 2) {
        DAT_005286d8 = (uint *)0x0;
        FUN_004236a9(param_1,param_2,local_8,local_20,DAT_005286d4,*DAT_005286dc);
      }
      else {
        FUN_00423517(local_8,(int)&local_28,local_c,DAT_005286d4,DAT_005286e0);
        if (extraout_EAX == 0) {
          *DAT_005286d8 = *DAT_005286dc;
          DAT_005286d8[1] = 0;
          DAT_005286d8[2] = uVar1;
        }
      }
    }
  }
  return;
}


