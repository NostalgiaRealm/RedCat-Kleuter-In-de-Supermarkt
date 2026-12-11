
/* ==== FUN_004a2ad7 @ 004a2ad7 ==== 
 * signature: undefined __stdcall FUN_004a2ad7(undefined1 * param_1, byte * param_2, undefined * param_3)
 * body: 004a2ad7-004a2b88
 */

void FUN_004a2ad7(undefined1 *param_1,byte *param_2,undefined *param_3)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  short sVar6;
  int iVar7;
  undefined2 in_ES;
  undefined2 in_DS;
  undefined1 local_10 [6];
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  iVar7 = DAT_00537b20;
  sVar6 = DAT_00537b1e;
  if (DAT_00537b1e == 0) {
    return;
  }
  do {
    if (param_3 == (undefined *)0x0) {
LAB_004a2b41:
      bVar3 = *param_2 + 4;
      if (0xfb < *param_2) {
        bVar3 = 0xff;
      }
      bVar4 = param_2[1] + 4;
      if (0xfb < param_2[1]) {
        bVar4 = 0xff;
      }
      uVar5 = CONCAT11(bVar4 >> 3,param_2[2] + 4);
      if (0xfb < param_2[2]) {
        uVar5 = (ushort)CONCAT31((uint3)(bVar4 >> 3),0xff);
      }
      uVar2 = *(undefined1 *)
               ((uint)CONCAT11((byte)(uVar5 >> 0xb) | bVar3 >> 1 & 0x7c,(char)(uVar5 >> 3)) + iVar7)
      ;
    }
    else {
      local_a = CONCAT11(*param_2,*param_2);
      local_8 = CONCAT11(param_2[1],param_2[1]);
      local_6 = CONCAT11(param_2[2],param_2[2]);
      cVar1 = (*(code *)param_3)(&local_a,local_10,iVar7,sVar6,in_ES,in_DS);
      if (cVar1 == '\0') goto LAB_004a2b41;
      uVar2 = (undefined1)local_10._0_2_;
    }
    *param_1 = uVar2;
    if ((short)(sVar6 + -1) == 0) {
      return;
    }
    param_2 = param_2 + 3;
    param_1 = param_1 + 1;
    sVar6 = sVar6 + -1;
  } while( true );
}


