
/* ==== FUN_0045a146 @ 0045a146 ==== 
 * signature: undefined __stdcall FUN_0045a146(int * param_1, short param_2, short param_3, undefined * param_4, DWORD param_5)
 * body: 0045a146-0045a1b2
 */

void FUN_0045a146(int *param_1,short param_2,short param_3,undefined *param_4,DWORD param_5)

{
  byte local_214 [264];
  byte local_10c [264];
  
  FUN_004e0224();
  FUN_0043599c(0);
  FUN_004ba9ad(param_1,local_214,0x2a,'\0');
  FUN_00505281(local_10c,param_2,param_3);
  FUN_004368ca(local_214,&DAT_0052862c,local_10c);
  FUN_0046573b(param_1,local_10c,param_4,param_5);
  return;
}


