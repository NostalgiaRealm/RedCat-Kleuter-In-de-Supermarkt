
/* ==== FUN_0049f569 @ 0049f569 ==== 
 * signature: undefined __stdcall FUN_0049f569(undefined1 * param_1, int param_2, int param_3, undefined * param_4)
 * body: 0049f569-0049f6d3;0049f709-0049f70f
 */

void FUN_0049f569(undefined1 *param_1,int param_2,int param_3,undefined *param_4)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  ushort uVar5;
  short extraout_CX;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined2 in_ES;
  undefined2 in_DS;
  undefined1 local_18 [6];
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  int local_c;
  int local_8;
  
  local_8 = DAT_00537b20;
  local_c = param_2 + 3;
  do {
    uVar5 = FUN_0049f6d4();
    local_12 = CONCAT11((char)uVar5,(char)uVar5);
    uVar5 = FUN_0049f6d4();
    local_10 = CONCAT11((char)uVar5,(char)uVar5);
    uVar5 = FUN_0049f6d4();
    local_e = CONCAT11((char)uVar5,(char)uVar5);
    if (param_4 == (undefined *)0x0) {
LAB_0049f625:
      bVar2 = (byte)local_12 + 4;
      if (0xfb < (byte)local_12) {
        bVar2 = 0xff;
      }
      bVar3 = (byte)local_10 + 4;
      if (0xfb < (byte)local_10) {
        bVar3 = 0xff;
      }
      uVar5 = CONCAT11(bVar3 >> 3,(byte)local_e + 4);
      if (0xfb < (byte)local_e) {
        uVar5 = (ushort)CONCAT31((uint3)(bVar3 >> 3),0xff);
      }
      uVar4 = *(undefined1 *)
               ((uint)CONCAT11((byte)(uVar5 >> 0xb) | bVar2 >> 1 & 0x7c,(char)(uVar5 >> 3)) +
               local_8);
    }
    else {
      cVar1 = (*(code *)param_4)(&local_12,local_18,extraout_EDX,extraout_ECX,in_ES,in_DS);
      uVar4 = local_18[0];
      if (cVar1 == '\0') goto LAB_0049f625;
    }
    uVar5 = FUN_0049f6e8();
    *(ushort *)(param_3 + 4) = uVar5;
    uVar5 = FUN_0049f6e8();
    *(ushort *)(param_3 + 6) = uVar5;
    uVar5 = FUN_0049f6e8();
    *(ushort *)(param_3 + 8) = uVar5;
    *param_1 = uVar4;
    if (extraout_CX == 1) {
      return;
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 0xc;
  } while( true );
}


