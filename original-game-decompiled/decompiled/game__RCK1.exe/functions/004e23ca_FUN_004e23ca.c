
/* ==== FUN_004e23ca @ 004e23ca ==== 
 * signature: undefined __stdcall FUN_004e23ca(undefined4 param_1, undefined4 * param_2)
 * body: 004e23ca-004e2444
 */

void FUN_004e23ca(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_10;
  uint uStack_c;
  undefined4 uStack_8;
  
  local_10 = *param_2;
  uStack_8 = param_2[2];
  uStack_c = param_2[1] & 0x7effffff;
  if (*(short *)((int)param_2 + 2) != -1) {
    local_10 = CONCAT22(DAT_00536be4,(undefined2)local_10);
    DAT_00536be4 = DAT_00536be4 +
                   *(byte *)((uint)*(ushort *)(DAT_0052bfb8 + 0x1b6) +
                             *(int *)(DAT_0052bfb8 + 0x1b0) + (int)*(short *)((int)param_2 + 2)) + 1
    ;
  }
  FUN_00410875((undefined1 *)&local_10);
  FUN_00467b0a(DAT_00536be8,(LPCCH)&local_10,0xc);
  DAT_00536b14 = DAT_00536b14 + 0xc;
  return;
}


