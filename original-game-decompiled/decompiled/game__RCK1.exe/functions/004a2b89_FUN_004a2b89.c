
/* ==== FUN_004a2b89 @ 004a2b89 ==== 
 * signature: undefined __stdcall FUN_004a2b89(byte * param_1, byte * param_2, undefined * param_3)
 * body: 004a2b89-004a2c3c
 */

void FUN_004a2b89(byte *param_1,byte *param_2,undefined *param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  int iVar6;
  undefined2 in_ES;
  undefined2 in_DS;
  undefined1 local_10 [6];
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  iVar6 = DAT_00537b20;
  sVar5 = DAT_00537b1e;
  if (DAT_00537b1e == 0) {
    return;
  }
  do {
    if (param_3 == (undefined *)0x0) {
LAB_004a2bf3:
      bVar2 = *param_2 + 4;
      if (0xfb < *param_2) {
        bVar2 = 0xff;
      }
      bVar3 = param_2[1] + 4;
      if (0xfb < param_2[1]) {
        bVar3 = 0xff;
      }
      uVar4 = CONCAT11(bVar3 >> 3,param_2[2] + 4);
      if (0xfb < param_2[2]) {
        uVar4 = (ushort)CONCAT31((uint3)(bVar3 >> 3),0xff);
      }
      bVar2 = *(byte *)((uint)CONCAT11((byte)(uVar4 >> 0xb) | bVar2 >> 1 & 0x7c,(char)(uVar4 >> 3))
                       + iVar6);
    }
    else {
      local_a = CONCAT11(*param_2,*param_2);
      local_8 = CONCAT11(param_2[1],param_2[1]);
      local_6 = CONCAT11(param_2[2],param_2[2]);
      cVar1 = (*(code *)param_3)(&local_a,local_10,iVar6,sVar5,in_ES,in_DS);
      if (cVar1 == '\0') goto LAB_004a2bf3;
      bVar2 = (byte)local_10._0_2_;
    }
    *param_1 = ~bVar2;
    if ((short)(sVar5 + -1) == 0) {
      return;
    }
    param_2 = param_2 + 3;
    param_1 = param_1 + 1;
    sVar5 = sVar5 + -1;
  } while( true );
}


