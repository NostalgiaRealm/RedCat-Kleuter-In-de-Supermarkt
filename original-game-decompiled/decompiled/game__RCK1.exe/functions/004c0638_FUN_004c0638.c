
/* ==== FUN_004c0638 @ 004c0638 ==== 
 * signature: undefined __stdcall FUN_004c0638(undefined * param_1, char param_2)
 * body: 004c0638-004c0690
 */

void FUN_004c0638(undefined *param_1,char param_2)

{
  undefined *local_8;
  
  FUN_004dda4b(&local_8);
  FUN_004e006e(param_1);
  if (param_1 == DAT_00536444) {
    FUN_004fff9c((short *)(param_1 + 0x10));
    FUN_004ff4d1(param_1);
    if (param_2 != '\0') {
      FUN_004b2ea9(DAT_00536554,(uint *)(param_1 + 0x10));
    }
    FUN_004ff706((int)param_1);
  }
  FUN_004e006e(local_8);
  return;
}


