
/* ==== FUN_00434711 @ 00434711 ==== 
 * signature: undefined __stdcall FUN_00434711(int param_1, uint param_2)
 * body: 00434711-00434777
 */

void FUN_00434711(int param_1,uint param_2)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  uVar4 = 0;
  FUN_004346d9(param_1,param_2);
  while( true ) {
    uVar2 = FUN_00459283();
    if ((int)uVar4 < (int)uVar2) {
      uVar3 = FUN_004a3ad2(param_1);
      uVar3 = uVar3 & 0xff;
      DAT_0052e5b8 = DAT_0052e5b8 + 1;
      FUN_00434659(DAT_0052e5b8);
      uVar4 = uVar2;
    }
    if ((char)uVar3 != '\0') break;
    sVar1 = FUN_0043434a();
    if (sVar1 != 0) {
      FUN_004a3ec0(param_1);
      return;
    }
  }
  FUN_0044f03e(6,&param_2);
  return;
}


