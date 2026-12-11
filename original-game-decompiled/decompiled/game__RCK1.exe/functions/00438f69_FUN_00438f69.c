
/* ==== FUN_00438f69 @ 00438f69 ==== 
 * signature: undefined4 __stdcall FUN_00438f69(int param_1, char param_2)
 * body: 00438f69-00438fcf
 */

undefined4 FUN_00438f69(int param_1,char param_2)

{
  short sVar1;
  char cVar2;
  undefined3 extraout_var;
  undefined2 uVar4;
  undefined1 uVar5;
  short local_2;
  undefined4 uVar3;
  
  uVar5 = 0;
  cVar2 = FUN_004387e1(*(char *)(param_1 + 0x4a) == '\0');
  uVar3 = CONCAT31(extraout_var,cVar2);
  if (cVar2 == '\0') {
    sVar1 = *(short *)(param_1 + 0x3e);
    uVar4 = (undefined2)((uint3)extraout_var >> 8);
    uVar3 = CONCAT22(uVar4,sVar1);
    if ((sVar1 == 0x14) || (sVar1 == 0x13)) {
      sVar1 = *(short *)(param_1 + 0x1c);
      uVar3 = CONCAT22(uVar4,sVar1);
      if (sVar1 == 0) {
        local_2 = *(short *)(param_1 + 0x58);
      }
      else {
        local_2 = *(short *)(param_1 + 0x54) + sVar1;
      }
    }
    if ((local_2 <= *(short *)(param_1 + 0x5a)) && (uVar5 = 1, param_2 != '\0')) {
      *(short *)(param_1 + 0x1c) = local_2;
    }
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),uVar5);
}


