
/* ==== FUN_004ad84f @ 004ad84f ==== 
 * signature: uint __fastcall FUN_004ad84f(undefined4 param_1, undefined4 param_2, int param_3, short param_4)
 * body: 004ad84f-004ad8d9
 */

uint __fastcall FUN_004ad84f(undefined4 param_1,undefined4 param_2,int param_3,short param_4)

{
  uint in_EAX;
  undefined2 uVar2;
  uint uVar1;
  short sVar3;
  int iVar4;
  
  uVar1 = in_EAX & 0xffff0000;
  sVar3 = *(short *)(param_3 + 6) - *(short *)(param_3 + 2);
  iVar4 = CONCAT22((short)((uint)param_2 >> 0x10),sVar3);
  if (param_4 == 1) {
    uVar1 = (int)(sVar3 + 7 + (sVar3 + 7 >> 0x1f & 7U)) >> 3;
  }
  else if (param_4 == 2) {
    uVar1 = (int)(sVar3 + 3 + (sVar3 + 3 >> 0x1f & 3U)) >> 2;
  }
  else if (param_4 == 4) {
    uVar1 = (sVar3 + 1) / 2;
  }
  else {
    uVar2 = (undefined2)(in_EAX >> 0x10);
    if (param_4 == 8) {
      uVar1 = CONCAT22(uVar2,sVar3);
    }
    else if (param_4 == 0x10) {
      uVar1 = iVar4 * 2;
    }
    else if (param_4 == 0x18) {
      uVar1 = CONCAT22(uVar2,sVar3 * 3);
    }
    else if (param_4 == 0x20) {
      uVar1 = iVar4 * 4;
    }
  }
  sVar3 = (short)uVar1 + 1;
  return CONCAT31((int3)(CONCAT22((short)(uVar1 >> 0x10),sVar3) >> 8),(char)sVar3) & 0xfffffffe;
}


