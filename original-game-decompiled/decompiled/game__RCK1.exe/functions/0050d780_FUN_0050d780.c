
/* ==== FUN_0050d780 @ 0050d780 ==== 
 * signature: uint __fastcall FUN_0050d780(int * param_1, uint param_2)
 * body: 0050d780-0050d802
 */

uint __fastcall FUN_0050d780(int *param_1,uint param_2)

{
  ushort *puVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  undefined2 *puVar5;
  
  puVar1 = (ushort *)((int)param_1 + 0x1a);
  puVar5 = (undefined2 *)
           ((((param_2 & 0xffff) - ((int)puVar1 - (int)param_1 & 0xffffU)) - 10 & 0xfffc) +
           (int)puVar1);
  *puVar5 = 1;
  param_1[4] = (int)puVar1;
  *(undefined2 **)(puVar5 + 3) = puVar5;
  *(undefined2 **)(puVar5 + 1) = puVar5;
  param_1[5] = (int)puVar5;
  if (((byte)*(undefined2 *)((int)param_1 + 0xe) & 7) == 2) {
    *(undefined2 *)(param_1 + 6) = 0xc;
  }
  else {
    uVar4 = *(int *)(*param_1 + 0x24) + 3;
    if (uVar4 < 0xd) {
      uVar4 = 0xc;
    }
    *(short *)(param_1 + 6) = (short)uVar4;
  }
  uVar3 = (short)puVar5 - (short)puVar1;
  puVar5[-1] = uVar3;
  *puVar1 = uVar3 | 2;
  param_1[8] = (int)puVar5;
  param_1[7] = *(int *)(puVar5 + 1);
  iVar2 = *(int *)(puVar5 + 1);
  *(ushort **)(iVar2 + 6) = puVar1;
  *(ushort **)(puVar5 + 1) = puVar1;
  param_1[2] = (int)FUN_0050dc40;
  return CONCAT22((short)((uint)iVar2 >> 0x10),*puVar1) & 0xfffffffc;
}


