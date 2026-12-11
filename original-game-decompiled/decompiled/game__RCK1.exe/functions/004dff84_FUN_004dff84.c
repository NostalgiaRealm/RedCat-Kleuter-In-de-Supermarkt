
/* ==== FUN_004dff84 @ 004dff84 ==== 
 * signature: undefined __stdcall FUN_004dff84(short param_1, short param_2)
 * body: 004dff84-004dfff3
 */

void FUN_004dff84(short param_1,short param_2)

{
  short sVar1;
  short sVar2;
  
  sVar1 = param_1 - *(short *)(DAT_00537970 + 0x12);
  sVar2 = param_2 - *(short *)(DAT_00537970 + 0x10);
  FUN_004dedc3((short *)(DAT_00537970 + 0x10),sVar1,sVar2);
  FUN_004dfd16(param_1,param_2);
  FUN_004d8aab(*(int **)(DAT_00537970 + 0x18),sVar1,sVar2);
  FUN_004dfcf7(*(undefined4 **)(DAT_00537970 + 0x1c));
  if (*(short *)(DAT_0052bef4 + 0x16e) != 0) {
    FUN_004c76b3();
  }
  FUN_004decc3(0,0);
  return;
}


