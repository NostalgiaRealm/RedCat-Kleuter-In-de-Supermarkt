
/* ==== FUN_00492622 @ 00492622 ==== 
 * signature: undefined2 __stdcall FUN_00492622(undefined4 * param_1, char param_2)
 * body: 00492622-0049266c
 */

undefined2 FUN_00492622(undefined4 *param_1,char param_2)

{
  undefined4 uVar1;
  undefined4 unaff_EBP;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar1 = FUN_004200d2(*param_1,&local_6);
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_004e9b45();
    DAT_0052f748 = (undefined2)uVar1;
    FUN_00417f0d(*param_1,0x13,(int)param_2,0);
    FUN_00420028(*param_1,local_6);
  }
  return DAT_0052f748;
}


