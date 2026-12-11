
/* ==== FUN_0049ead6 @ 0049ead6 ==== 
 * signature: undefined __stdcall FUN_0049ead6(byte * param_1, int param_2, int param_3, undefined * param_4)
 * body: 0049ead6-0049ec8e
 */

void FUN_0049ead6(byte *param_1,int param_2,int param_3,undefined *param_4)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  undefined2 extraout_CX;
  undefined4 extraout_ECX;
  short extraout_DX;
  undefined4 extraout_EDX;
  int iVar5;
  undefined2 in_ES;
  undefined2 in_DS;
  byte local_18 [6];
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  int local_c;
  int local_8;
  
  local_8 = DAT_00537b20;
  local_c = param_2 + 3;
  do {
    *(undefined2 *)(param_3 + 4) = 0;
    *(undefined2 *)(param_3 + 6) = 0;
    *(undefined2 *)(param_3 + 8) = 0;
    iVar5 = param_3 + 0xc;
    uVar4 = FUN_0049ec8f();
    local_12 = CONCAT11((char)uVar4,(char)uVar4);
    uVar4 = FUN_0049ec8f();
    local_10 = CONCAT11((char)uVar4,(char)uVar4);
    uVar4 = FUN_0049ec8f();
    local_e = CONCAT11((char)uVar4,(char)uVar4);
    if (param_4 == (undefined *)0x0) {
LAB_0049ebc5:
      bVar2 = (byte)local_12 + 4;
      if (0xfb < (byte)local_12) {
        bVar2 = 0xff;
      }
      bVar3 = (byte)local_10 + 4;
      if (0xfb < (byte)local_10) {
        bVar3 = 0xff;
      }
      uVar4 = CONCAT11(bVar3 >> 3,(byte)local_e + 4);
      if (0xfb < (byte)local_e) {
        uVar4 = (ushort)CONCAT31((uint3)(bVar3 >> 3),0xff);
      }
      bVar2 = *(byte *)((uint)CONCAT11((byte)(uVar4 >> 0xb) | bVar2 >> 1 & 0x7c,(char)(uVar4 >> 3))
                       + local_8);
    }
    else {
      cVar1 = (*(code *)param_4)(&local_12,local_18,extraout_EDX,extraout_ECX,in_ES,in_DS);
      bVar2 = local_18[0];
      if (cVar1 == '\0') goto LAB_0049ebc5;
    }
    uVar4 = FUN_0049eca3();
    *(ushort *)(param_3 + 4) = uVar4;
    uVar4 = FUN_0049eca3();
    *(ushort *)(param_3 + 6) = uVar4;
    uVar4 = FUN_0049eca3();
    *(ushort *)(param_3 + 8) = uVar4;
    *param_1 = *param_1 & (byte)((ushort)extraout_CX >> 8) |
               (bVar2 & 0xf) << ((byte)extraout_CX & 0x1f);
    if (extraout_DX == 1) {
      FUN_0049ecc4();
      return;
    }
    param_3 = iVar5;
    if ((char)((byte)extraout_CX - 4) < '\0') {
      param_1 = param_1 + 1;
    }
  } while( true );
}


