
/* ==== FUN_00474863 @ 00474863 ==== 
 * signature: undefined __stdcall FUN_00474863(char param_1, int * param_2)
 * body: 00474863-004748c8
 */

void FUN_00474863(char param_1,int *param_2)

{
  if (param_1 != '\0') {
    FUN_004fd6bb((undefined4 *)*param_2);
  }
  FUN_005048ea((undefined4 *)(*param_2 + 0x14),s_444422222_0052a140,0x1a,0x1a);
  FUN_005048ea((undefined4 *)(*param_2 + 0x2e),&DAT_0052a13c,2,0x32);
  FUN_005048ea((undefined4 *)(*param_2 + 0x60),&DAT_0052a134,0xc,*(int *)(*param_2 + 8) * 0xc);
  if (param_1 == '\0') {
    FUN_004fd6bb((undefined4 *)*param_2);
  }
  return;
}


