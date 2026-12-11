
/* ==== FUN_004bf2c1 @ 004bf2c1 ==== 
 * signature: undefined __stdcall FUN_004bf2c1(undefined4 * param_1, int * param_2, undefined4 * param_3, char param_4)
 * body: 004bf2c1-004bf3b9
 */

void FUN_004bf2c1(undefined4 *param_1,int *param_2,undefined4 *param_3,char param_4)

{
  undefined4 *puVar1;
  uint *puVar2;
  undefined2 local_8c;
  uint local_8a [26];
  undefined4 local_20;
  undefined4 local_1c;
  undefined *local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  
  local_14 = *param_3;
  local_10 = param_3[1];
  FUN_004dda4b(&local_18);
  if (*(short *)(param_1 + 2) < 0) {
    FUN_004df20a(&local_8c);
  }
  else {
    FUN_004df311(&local_8c);
  }
  local_8 = *(undefined4 *)((int)param_1 + 0xe);
  local_c = *(uint *)((int)param_1 + 10);
  local_20 = local_14;
  local_1c = local_10;
  FUN_004364d6((int)&local_8c,(undefined2 *)&local_c);
  FUN_004dd4cf((undefined2 *)&local_c);
  puVar1 = FUN_00440aa7((short *)&local_20);
  *param_2 = (int)puVar1;
  puVar2 = FUN_004bf3c8(param_1);
  FUN_004c589a(puVar2,local_8a,(uint *)((int)puVar2 + 6),&local_c,0,(uint *)0x0);
  FUN_004bf3f2();
  if (param_4 != '\0') {
    FUN_004c7ee6(0x3039,0,(int *)0x0);
  }
  FUN_00440d57();
  if (*(short *)(param_1 + 2) < 0) {
    FUN_004dd518((undefined *)&local_8c);
  }
  else {
    FUN_004dd5df((undefined *)&local_8c);
  }
  FUN_004e006e(local_18);
  if (((int *)*param_2 == (int *)0x0) || (*(int *)*param_2 == 0)) {
    *param_2 = 0;
  }
  return;
}


