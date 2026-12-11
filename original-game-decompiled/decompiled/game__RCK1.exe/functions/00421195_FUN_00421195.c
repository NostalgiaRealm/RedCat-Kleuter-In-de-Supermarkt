
/* ==== FUN_00421195 @ 00421195 ==== 
 * signature: undefined __stdcall FUN_00421195(short param_1, short param_2)
 * body: 00421195-00421242
 */

void FUN_00421195(short param_1,short param_2)

{
  short sVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 uStack_6;
  
  puVar2 = FUN_004ed027(1);
  FUN_00421243(param_1,param_2,puVar2);
  iVar3 = FUN_004ed1db((int *)puVar2);
  uVar4 = FUN_00416997((short)((uint)iVar3 >> 0x10),(short)iVar3);
  while (iVar3 != -1) {
    sVar1 = (short)uVar4;
    if ((((0 < sVar1) && (sVar1 <= *(short *)(*(int *)*DAT_0052e5d8 + 8))) &&
        (uStack_6 = (short)((uint)uVar4 >> 0x10), 0 < uStack_6)) &&
       (uStack_6 <=
        *(short *)(*(short *)(sVar1 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                  *DAT_0052b1c0))) {
      FUN_00421067(uVar4);
    }
    iVar3 = FUN_004ed203((int *)puVar2,iVar3);
    uVar4 = FUN_00416997((short)((uint)iVar3 >> 0x10),(short)iVar3);
  }
  FUN_004ed08c(puVar2);
  return;
}


