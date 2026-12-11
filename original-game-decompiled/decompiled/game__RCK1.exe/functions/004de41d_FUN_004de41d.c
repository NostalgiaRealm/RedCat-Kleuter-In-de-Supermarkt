
/* ==== FUN_004de41d @ 004de41d ==== 
 * signature: undefined __stdcall FUN_004de41d(undefined2 * param_1)
 * body: 004de41d-004de4ad
 */

void FUN_004de41d(undefined2 *param_1)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x2e) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x32) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  param_1[3] = 0xc000;
  if (*(undefined4 **)(param_1 + 4) != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)**(undefined4 **)(param_1 + 4);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar1 = DAT_00538560 + 1;
    *(undefined4 *)(puVar2 + 3) = *DAT_00538560;
    puVar2[5] = *(undefined2 *)puVar1;
    *(undefined4 *)(puVar2 + 6) = 0;
    puVar2[8] = 0;
    *(undefined4 *)(puVar2 + 9) = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0xc000;
  }
  *(undefined4 *)(param_1 + 0x28) = 0xffffff;
  param_1[0x12] = 1;
  param_1[0x15] = 1;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 0x2a) = 0;
  FUN_004dfb36(0,0,0);
  FUN_004dfb08(0xffff,0xffff,0xffff);
  FUN_004de310((int)param_1);
  return;
}


