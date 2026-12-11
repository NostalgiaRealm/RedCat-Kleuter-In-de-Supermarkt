
/* ==== FUN_004f9cfb @ 004f9cfb ==== 
 * signature: undefined __stdcall FUN_004f9cfb(int param_1, short param_2)
 * body: 004f9cfb-004f9d63
 */

void FUN_004f9cfb(int param_1,short param_2)

{
  char *pcVar1;
  int local_30 [10];
  undefined4 local_8;
  
  local_8 = FUN_004169b7(0);
  FUN_004326f6(param_2,0x12,0,param_1,local_30,(short *)&local_8);
  pcVar1 = (char *)(param_2 * 0x18 + 0xfa8 + param_1);
  if ((*pcVar1 == '\x10') &&
     ((*(short *)(pcVar1 + 4) != (short)local_8 || (*(short *)(pcVar1 + 6) != local_8._2_2_)))) {
    FUN_00432631(param_2,0x12,0,param_1,local_30);
  }
  return;
}


