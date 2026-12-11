
/* ==== FUN_0050489d @ 0050489d ==== 
 * signature: undefined4 __stdcall FUN_0050489d(undefined4 param_1)
 * body: 0050489d-005048c7
 */

undefined4 FUN_0050489d(undefined4 param_1)

{
  undefined2 uVar1;
  undefined4 local_8;
  
  local_8._3_1_ = (undefined1)((uint)param_1 >> 0x18);
  local_8._1_1_ = (undefined1)((uint)param_1 >> 8);
  local_8._2_1_ = (undefined1)((uint)param_1 >> 0x10);
  uVar1 = CONCAT11((char)param_1,local_8._1_1_);
  local_8 = CONCAT22(uVar1,CONCAT11(local_8._2_1_,local_8._3_1_));
  return local_8;
}


