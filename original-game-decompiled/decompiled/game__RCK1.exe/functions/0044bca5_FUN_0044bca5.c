
/* ==== FUN_0044bca5 @ 0044bca5 ==== 
 * signature: undefined4 __stdcall FUN_0044bca5(byte param_1, undefined1 * param_2)
 * body: 0044bca5-0044bcfc
 */

undefined4 FUN_0044bca5(byte param_1,undefined1 *param_2)

{
  undefined *local_10;
  undefined4 local_c;
  undefined2 local_8;
  undefined1 uStack_7;
  ushort local_6;
  
  local_6 = (ushort)param_1;
  FUN_004dda4b(&local_10);
  FUN_004e006e(DAT_00532b4e);
  FUN_004b9508(&local_6,&local_c);
  *param_2 = local_c._1_1_;
  param_2[1] = local_c._3_1_;
  param_2[2] = uStack_7;
  FUN_004e006e(local_10);
  return 0;
}


