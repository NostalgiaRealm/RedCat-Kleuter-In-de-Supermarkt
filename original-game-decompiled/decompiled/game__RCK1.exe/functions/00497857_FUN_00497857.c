
/* ==== FUN_00497857 @ 00497857 ==== 
 * signature: int __stdcall FUN_00497857(short param_1, short param_2)
 * body: 00497857-00497910
 */

int FUN_00497857(short param_1,short param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined2 local_8;
  undefined2 uStack_6;
  
  iVar5 = 0;
  puVar1 = FUN_004ed027(1);
  FUN_00421243(param_1,param_2,puVar1);
  iVar2 = FUN_004ed1db((int *)puVar1);
  uVar3 = FUN_00416997((short)((uint)iVar2 >> 0x10),(short)iVar2);
  while (iVar2 != -1) {
    local_8 = (short)uVar3;
    if ((((0 < local_8) && (local_8 <= *(short *)(*(int *)*DAT_0052e5d8 + 8))) &&
        (uStack_6 = (short)((uint)uVar3 >> 0x10), 0 < uStack_6)) &&
       (uStack_6 <=
        *(short *)(*(short *)(local_8 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 0xe +
                  *DAT_0052b1c0))) {
      iVar4 = FUN_00417f0d(uVar3,0x18,0,0);
      iVar5 = iVar5 + iVar4;
    }
    iVar2 = FUN_004ed203((int *)puVar1,iVar2);
    uVar3 = FUN_00416997((short)((uint)iVar2 >> 0x10),(short)iVar2);
  }
  FUN_004ed08c(puVar1);
  return iVar5;
}


