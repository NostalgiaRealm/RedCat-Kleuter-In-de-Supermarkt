
/* ==== FUN_00427d05 @ 00427d05 ==== 
 * signature: byte __stdcall FUN_00427d05(int param_1, int param_2)
 * body: 00427d05-00427d38
 */

byte FUN_00427d05(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  
  bVar2 = 0;
  FUN_00426567(param_1);
  iVar1 = FUN_0042645d(param_1,param_2);
  if (*(int *)(iVar1 + 8) != -1) {
    bVar2 = (*(byte *)(iVar1 + 0xc) & 0x40) >> 6;
  }
  FUN_0042658d(param_1);
  return bVar2;
}


