
/* ==== FUN_004dd817 @ 004dd817 ==== 
 * signature: ushort __stdcall FUN_004dd817(ushort * param_1)
 * body: 004dd817-004dd834
 */

ushort FUN_004dd817(ushort *param_1)

{
  ushort uVar1;
  
  uVar1 = *param_1;
  if (((short)param_1[2] <= (short)uVar1) ||
     (uVar1 = param_1[3] & 0xff00, (short)param_1[3] <= (short)param_1[1])) {
    uVar1 = CONCAT11((char)(uVar1 >> 8),1);
  }
  return uVar1;
}


