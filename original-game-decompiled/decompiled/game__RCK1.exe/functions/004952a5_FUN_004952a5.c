
/* ==== FUN_004952a5 @ 004952a5 ==== 
 * signature: undefined __stdcall FUN_004952a5(byte * param_1, int * param_2, short param_3, undefined1 * param_4, undefined1 * param_5)
 * body: 004952a5-0049541d
 */

void FUN_004952a5(byte *param_1,int *param_2,short param_3,undefined1 *param_4,undefined1 *param_5)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  size_t sVar4;
  short sVar5;
  short sVar6;
  byte local_120 [264];
  undefined2 local_18 [7];
  short local_a;
  short local_8;
  ushort local_6;
  
  FUN_004b9cee(param_1,local_120);
  uVar3 = FUN_004b9fdc(local_120,&DAT_005280d4);
  if ((char)uVar3 == '\0') {
    sVar6 = 1;
    while( true ) {
      if (local_120[0] == 0xff) {
        sVar4 = _strlen((char *)(local_120 + 1));
      }
      else {
        sVar4 = (size_t)local_120[0];
      }
      sVar5 = 0;
      if ((int)sVar4 <= (int)sVar6) break;
      uVar1 = FUN_0040ed8c(local_120 + sVar6,0x533598,&local_6);
      uVar3 = FUN_004ea138(uVar1,DAT_005371c4);
      if ((uVar3 & 0x4000000) != 0) {
        FUN_004f3d56(param_3 + sVar6 + -1,local_18,&local_a,&local_8,param_2);
        sVar2 = FUN_004e9c27((short)local_18._0_4_);
        sVar5 = sVar6;
        if ((sVar2 == 0) ||
           ((sVar2 = FUN_004e9c27((short)local_18._0_4_), sVar2 == 1 && ((short)uVar1 < 0x80))))
        break;
      }
      sVar6 = sVar6 + local_6;
    }
    if (sVar5 == 0) {
      FUN_004b9cee(local_120,param_4);
      FUN_004b9cee(&DAT_005280d4,param_5);
    }
    else {
      FUN_004b9f7a(local_120,1,sVar5 - 1,param_4);
      if (local_120[0] == 0xff) {
        sVar4 = _strlen((char *)(local_120 + 1));
        uVar1 = (ushort)sVar4;
      }
      else {
        uVar1 = (ushort)local_120[0];
      }
      FUN_004b9f7a(local_120,local_6 + sVar5,((uVar1 - local_6) - sVar5) + 1,param_5);
    }
  }
  else {
    FUN_004b9cee(&DAT_005289dc,param_4);
    FUN_004b9cee(&DAT_005280d4,param_5);
  }
  return;
}


