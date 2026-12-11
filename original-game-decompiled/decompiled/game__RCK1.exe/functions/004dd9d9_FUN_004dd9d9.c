
/* ==== FUN_004dd9d9 @ 004dd9d9 ==== 
 * signature: undefined __stdcall FUN_004dd9d9(void * param_1)
 * body: 004dd9d9-004dda4a
 */

void FUN_004dd9d9(void *param_1)

{
  if (*(short *)(DAT_00537970 + 6) < 0) {
    FID_conflict__memcpy(param_1,(void *)(DAT_00537970 + 0x30),10);
    if (*(short *)**(undefined4 **)(DAT_00537970 + 0x3a) == 0) {
      FID_conflict__memcpy
                ((void *)((int)param_1 + 10),(short *)**(undefined4 **)(DAT_00537970 + 0x3a) + 10,8)
      ;
    }
    else {
      *(ushort *)((int)param_1 + 8) = *(ushort *)((int)param_1 + 8) | 0x8000;
      *(undefined4 *)((int)param_1 + 10) = *(undefined4 *)(DAT_00537970 + 0x3a);
    }
  }
  else {
    FID_conflict__memcpy(param_1,(void *)(DAT_00537970 + 0x30),0x12);
  }
  return;
}


