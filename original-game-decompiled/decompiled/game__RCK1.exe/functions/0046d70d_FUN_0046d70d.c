
/* ==== FUN_0046d70d @ 0046d70d ==== 
 * signature: undefined __stdcall FUN_0046d70d(undefined2 param_1, short param_2)
 * body: 0046d70d-0046d810
 */

void FUN_0046d70d(undefined2 param_1,short param_2)

{
  undefined4 uVar1;
  undefined2 extraout_var;
  undefined4 local_18 [5];
  
  FUN_0046f9fd(FUN_0046e188);
  if (DAT_00535c70 == 0) {
    FUN_00471dc4(100,0);
    FUN_00471dc4(0x43,1);
    uVar1 = FUN_00482d1a(0x180);
    FUN_00471dc4(CONCAT31((int3)((uint)uVar1 >> 8),DAT_00535c6e),(short)uVar1);
    FUN_00471dc4(0x41,1);
    FUN_0046d61c(local_18);
    FUN_00471dc4(100,0);
    FUN_00471dc4(100,2);
    FUN_00471d91();
    FUN_00472009(0x55,&DAT_00535ce2);
    FUN_00471dc4(100,2);
    FUN_00471dc4(100,1);
    FUN_00471dc4(0x43,2);
    uVar1 = FUN_00482d1a(0x176);
    FUN_00471dc4(CONCAT31((int3)((uint)uVar1 >> 8),DAT_00535c6e),(short)uVar1);
    FUN_00471dc4(CONCAT31((int3)(CONCAT22(extraout_var,param_1) >> 8),(char)param_1 + 'M'),param_2);
    FUN_0046d69a();
    if (DAT_00535c70 == 0) {
      FUN_0046fe7d();
      FUN_0047202b(DAT_00535ce6);
      FUN_00471dc4(0x41,1);
      FUN_00471d91();
      FUN_0046d6d3(local_18);
      FUN_00471dc4(0x65,3);
    }
  }
  return;
}


