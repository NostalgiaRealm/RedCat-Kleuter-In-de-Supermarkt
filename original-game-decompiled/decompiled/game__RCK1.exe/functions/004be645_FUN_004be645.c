
/* ==== FUN_004be645 @ 004be645 ==== 
 * signature: undefined __stdcall FUN_004be645(int param_1, ushort * param_2)
 * body: 004be645-004be6f7
 */

void FUN_004be645(int param_1,ushort *param_2)

{
  ushort *puVar1;
  undefined4 uVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  
  if ((*(short *)(param_1 + 0xfda) != 0) &&
     (bVar3 = FUN_004fa1b5(*(uint *)(param_1 + 0xfd8)), uVar2 = DAT_00532b3e, bVar3 != 0)) {
    *(undefined4 *)param_2 = DAT_00532b3a;
    *(undefined4 *)(param_2 + 2) = uVar2;
    return;
  }
  sVar5 = 6;
  FUN_00432a70(param_1);
  do {
    if (*(char *)(sVar5 * 0x18 + 0xfa8 + param_1) != '\0') {
      puVar1 = (ushort *)(param_1 + 0x1b48 + sVar5 * 8);
      uVar4 = FUN_004dd817(puVar1);
      if ((char)uVar4 == '\0') {
        uVar4 = FUN_004dd817(param_2);
        if ((char)uVar4 == '\0') {
          FUN_004e0245((short *)param_2,(short *)puVar1,(short *)param_2);
        }
        else {
          uVar2 = *(undefined4 *)(puVar1 + 2);
          *(undefined4 *)param_2 = *(undefined4 *)puVar1;
          *(undefined4 *)(param_2 + 2) = uVar2;
        }
      }
    }
    sVar5 = sVar5 + 1;
  } while (sVar5 < 0x7e);
  return;
}


