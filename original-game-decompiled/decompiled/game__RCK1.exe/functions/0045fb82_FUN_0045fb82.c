
/* ==== FUN_0045fb82 @ 0045fb82 ==== 
 * signature: undefined __stdcall FUN_0045fb82(undefined4 * param_1, short param_2, int param_3, int param_4)
 * body: 0045fb82-0045fc0c
 */

void FUN_0045fb82(undefined4 *param_1,short param_2,int param_3,int param_4)

{
  uint uVar1;
  
  FUN_0045e2e1(param_1,0x4341532a,param_3);
  FUN_0045e2e1(param_1,0x4c637478,param_3);
  FUN_0045e2e1(param_1,0x466d6170,param_3);
  FUN_0045e2e1(param_1,0x43696e66,param_3);
  FUN_0045e2e1(param_1,0x63636c20,param_3);
  uVar1 = FUN_004917fe(DAT_0052f74a,
                       *(int *)(*(short *)(param_2 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 +
                                -0x144 + *DAT_0052b1c0),(int)param_1,param_4);
  DAT_0052f748 = (short)uVar1;
  return;
}


