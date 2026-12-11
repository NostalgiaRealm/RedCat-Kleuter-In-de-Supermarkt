
/* ==== FUN_00482ca0 @ 00482ca0 ==== 
 * signature: ushort __stdcall FUN_00482ca0(ushort param_1, char param_2)
 * body: 00482ca0-00482d19
 */

ushort FUN_00482ca0(ushort param_1,char param_2)

{
  ushort uVar1;
  ushort *puVar2;
  ushort local_2;
  
  if (-1 < (short)param_1) {
    puVar2 = FUN_004731d9(DAT_00535d2e,param_1,param_2,&local_2);
    if (puVar2 == (ushort *)0x0) {
      param_1 = 0xffff;
    }
    else if (*(int *)puVar2 == 4) {
      param_1 = puVar2[2];
    }
    else {
      uVar1 = *(ushort *)(*DAT_00535d32 + 8);
      puVar2[0] = 4;
      puVar2[1] = 0;
      *(int *)(puVar2 + 2) = (int)(short)uVar1;
      FUN_004fd386(DAT_00535d32,(int)(short)uVar1);
      FUN_00482c6a((int *)DAT_00535d32,uVar1,param_1);
      param_1 = uVar1;
    }
  }
  return param_1;
}


