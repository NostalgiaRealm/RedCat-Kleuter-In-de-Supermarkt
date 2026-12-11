
/* ==== FUN_0040571b @ 0040571b ==== 
 * signature: undefined __stdcall FUN_0040571b(int * param_1, undefined * param_2)
 * body: 0040571b-0040579e
 */

void FUN_0040571b(int *param_1,undefined *param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  uint *puVar2;
  undefined *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  bVar1 = FUN_004056e0(param_1);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    local_8 = *(undefined4 *)(param_2 + 0x14);
    local_c = *(undefined4 *)(param_2 + 0x10);
    puVar2 = (uint *)FUN_004d8a9f();
    FUN_004dda4b(&local_10);
    FUN_004e006e(param_2);
    local_c = CONCAT22(local_8._2_2_ + -0xf,(short)local_8 + -0xf);
    FUN_004dd989((int *)puVar2);
    FUN_004dd4cf((undefined2 *)&local_c);
    FUN_0042c447(param_2);
    FUN_004dfcf7(puVar2);
    FUN_004d89e6(puVar2);
    FUN_004e006e(local_10);
  }
  return;
}


