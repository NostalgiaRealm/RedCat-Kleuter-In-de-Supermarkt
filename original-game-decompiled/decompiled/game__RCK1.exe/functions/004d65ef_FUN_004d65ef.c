
/* ==== FUN_004d65ef @ 004d65ef ==== 
 * signature: undefined4 __stdcall FUN_004d65ef(void)
 * body: 004d65ef-004d67b1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004d65ef(void)

{
  bool bVar1;
  undefined4 uVar2;
  short local_8;
  short local_6;
  
  if (*(int *)(DAT_00537970 + 0x5c) == 0) {
    uVar2 = 0;
  }
  else {
    if (*(short *)(DAT_00537970 + 6) < 0) {
      if (((*(short *)(DAT_00537970 + 0x24) != (short)DAT_0053840a) ||
          (*(short *)(DAT_00537970 + 0x26) != DAT_0053840a._2_2_)) ||
         (*(short *)(DAT_00537970 + 0x28) != DAT_0053840e)) {
        FUN_004d625e(0x1a,6);
        FUN_004d63bb(6,(void *)(DAT_00537970 + 0x24));
        FUN_004d62ef();
        DAT_0053840a = *(undefined4 *)(DAT_00537970 + 0x24);
        DAT_0053840e = *(short *)(DAT_00537970 + 0x28);
      }
      if (((*(short *)(DAT_00537970 + 0x2a) != DAT_00538410) ||
          (*(short *)(DAT_00537970 + 0x2c) != DAT_00538412)) ||
         (*(short *)(DAT_00537970 + 0x2e) != DAT_00538414)) {
        FUN_004d625e(0x1b,6);
        FUN_004d63bb(6,(void *)(DAT_00537970 + 0x2a));
        FUN_004d62ef();
        _DAT_00538410 = *(undefined4 *)(DAT_00537970 + 0x2a);
        DAT_00538414 = *(short *)(DAT_00537970 + 0x2e);
      }
    }
    if ((*(short *)(DAT_00537970 + 0x10) != DAT_005383e2) ||
       (*(short *)(DAT_00537970 + 0x12) != DAT_005383e4)) {
      local_8 = *(short *)(DAT_00537970 + 0x12) - DAT_005383e4;
      DAT_005383e4 = DAT_005383e4 + local_8;
      local_6 = *(short *)(DAT_00537970 + 0x10) - DAT_005383e2;
      DAT_005383e2 = DAT_005383e2 + local_6;
      FUN_004d625e(0xc,4);
      FUN_004d63bb(2,&local_8);
      FUN_004d63bb(2,&local_6);
      FUN_004d62ef();
    }
    bVar1 = FUN_004dd835(&DAT_005383a0,(void *)(**(int **)(DAT_00537970 + 0x1c) + 2));
    if (!bVar1) {
      _DAT_005383a0 = *(undefined4 *)(**(int **)(DAT_00537970 + 0x1c) + 2);
      _DAT_005383a4 = *(undefined4 *)(**(int **)(DAT_00537970 + 0x1c) + 6);
      local_6 = 10;
      FUN_004d625e(1,10);
      FUN_004d63bb(2,&local_6);
      FUN_004d63bb(8,&DAT_005383a0);
      FUN_004d62ef();
    }
    uVar2 = 1;
  }
  return uVar2;
}


