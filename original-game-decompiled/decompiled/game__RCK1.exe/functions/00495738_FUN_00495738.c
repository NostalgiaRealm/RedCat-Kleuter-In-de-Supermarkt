
/* ==== FUN_00495738 @ 00495738 ==== 
 * signature: undefined __stdcall FUN_00495738(byte * param_1)
 * body: 00495738-004957b2
 */

void FUN_00495738(byte *param_1)

{
  byte local_110 [264];
  undefined *local_8;
  
  FUN_004b9cee(param_1,local_110);
  FUN_004359ed();
  FUN_004b9ec0(&DAT_005289dc,1,local_110,0x104);
  local_110[1] = 0;
  FUN_0043599c(4);
  if (DAT_00532b42 != '\0') {
    FUN_00436229();
  }
  FUN_004dda4b(&local_8);
  FUN_0042f40c();
  FUN_004e006e(local_8);
  FUN_0043599c(0);
  return;
}


