
/* ==== FUN_0041f1a8 @ 0041f1a8 ==== 
 * signature: undefined4 __stdcall FUN_0041f1a8(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 0041f1a8-0041f290
 */

undefined4 FUN_0041f1a8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined1 local_b8 [24];
  undefined2 local_a0 [54];
  int local_34 [6];
  undefined2 local_1c;
  undefined *local_10;
  short local_c;
  short sStack_a;
  short local_8;
  short local_6;
  
  FUN_0041f0ea(param_1,&local_c,local_34,local_b8);
  local_1c = 0xc;
  FUN_0043234f(local_34);
  FUN_004dda4b(&local_10);
  if (DAT_0052f73b == '\0') {
    FUN_004df311(local_a0);
  }
  else {
    FUN_004df20a(local_a0);
  }
  FUN_004dff84(sStack_a,local_c);
  FUN_004df68f(local_6 - sStack_a,local_8 - local_c);
  FUN_004364d6((int)local_a0,&local_c);
  puVar1 = FUN_00440aa7(&local_c);
  *param_3 = puVar1;
  FUN_004d8234(&local_c);
  local_1c = 1;
  FUN_0043234f(local_34);
  FUN_00440d57();
  if (DAT_0052f73b == '\0') {
    FUN_004e006e(local_10);
    FUN_004dd5df((undefined *)local_a0);
  }
  else {
    FUN_004e006e(local_10);
    FUN_004dd518((undefined *)local_a0);
  }
  return 0;
}


