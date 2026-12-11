
/* ==== FUN_004ab14d @ 004ab14d ==== 
 * signature: undefined4 __stdcall FUN_004ab14d(undefined4 * param_1, byte param_2)
 * body: 004ab14d-004ab1d4
 */

undefined4 FUN_004ab14d(undefined4 *param_1,byte param_2)

{
  byte bVar1;
  undefined2 *puVar2;
  bool bVar3;
  undefined3 extraout_var;
  ushort uVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar4 = 1;
    puVar2 = (undefined2 *)*param_1;
    pbVar5 = (byte *)((int)(puVar2 + 7) + (uint)(ushort)(*(byte *)(puVar2 + 7) + 1));
    bVar1 = *pbVar5;
    while (bVar1 != 0) {
      pbVar6 = pbVar5 + (ushort)(*pbVar5 + 1) + 1;
      pbVar5 = pbVar5 + (ushort)(*pbVar5 + 1) + 4;
      if ((((0x1f < uVar4) ||
           (((*(uint *)(puVar2 + 5) & 1) != 0 &&
            ((*(uint *)(&DAT_00526510 + (uint)uVar4 * 4) & *(uint *)(puVar2 + 5)) != 0)))) &&
          (*pbVar6 != 0)) &&
         (bVar3 = FUN_004a9d8e(*pbVar6,param_2), CONCAT31(extraout_var,bVar3) != 0)) {
        return CONCAT22(*puVar2,uVar4);
      }
      uVar4 = uVar4 + 1;
      bVar1 = *pbVar5;
    }
  }
  return 0;
}


