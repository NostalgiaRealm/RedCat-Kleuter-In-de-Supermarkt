
/* ==== FUN_004dfb64 @ 004dfb64 ==== 
 * signature: undefined __stdcall FUN_004dfb64(undefined4 * param_1, short param_2, short param_3, int * param_4)
 * body: 004dfb64-004dfc5e
 */

void FUN_004dfb64(undefined4 *param_1,short param_2,short param_3,int *param_4)

{
  int *piVar1;
  short *psVar2;
  HRGN hrgnUpdate;
  tagRECT local_3c;
  RECT local_2c;
  tagRECT local_1c;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar1 = param_4;
  local_c = *param_1;
  local_8 = param_1[1];
  hrgnUpdate = (HRGN)0x0;
  if (param_4 != (int *)0x0) {
    hrgnUpdate = (HRGN)FUN_004d832a(param_4);
  }
  if (*(int **)(DAT_00537970 + 0x1c) == (int *)0x0) {
    psVar2 = (short *)&local_c;
  }
  else {
    psVar2 = (short *)(**(int **)(DAT_00537970 + 0x1c) + 2);
  }
  FUN_0040d016(psVar2,&local_1c.left);
  FUN_0040d016((short *)&local_c,&local_2c.left);
  if (*(int *)(DAT_0052bef4 + 0xe) != 0) {
    FUN_004dbbfa(&local_2c.left);
    FUN_004dbbfa(&local_1c.left);
    if (*(int *)(DAT_0052bef4 + 0x12) != 0) {
      FUN_004dc30d(&param_2,&param_3);
    }
  }
  IntersectRect(&local_1c,&local_2c,&local_1c);
  ScrollDC(DAT_0052bef8,(int)param_2,(int)param_3,&local_2c,&local_1c,hrgnUpdate,&local_3c);
  if (piVar1 != (int *)0x0) {
    FUN_0040d03b(&local_3c.left,(undefined2 *)(*piVar1 + 2));
    FUN_004dc631(DAT_0052bef4,piVar1);
    if (DAT_00529140 == 0) {
      FUN_004d9167(piVar1);
    }
  }
  return;
}


