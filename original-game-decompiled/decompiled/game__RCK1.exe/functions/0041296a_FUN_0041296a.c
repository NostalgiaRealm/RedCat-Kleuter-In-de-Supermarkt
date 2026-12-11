
/* ==== FUN_0041296a @ 0041296a ==== 
 * signature: undefined4 __stdcall FUN_0041296a(undefined4 * param_1, void * param_2, int * param_3, undefined4 * param_4)
 * body: 0041296a-00412a3c
 */

uint FUN_0041296a(undefined4 *param_1,void *param_2,int *param_3,undefined4 *param_4)

{
  ushort *puVar1;
  ushort *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined2 local_10;
  undefined2 uStack_e;
  undefined2 uStack_a;
  undefined4 local_8;
  
  local_8 = 0;
  *param_4 = 0;
  _memset(param_2,0,0x18);
  iVar5 = FUN_00417896(*param_1);
  if (iVar5 == 0) {
    uVar6 = 0x10;
  }
  else {
    uVar3 = *(undefined4 *)(iVar5 + 0x22);
    uVar4 = *(undefined4 *)(iVar5 + 0x1e);
    uStack_a = (short)((uint)uVar3 >> 0x10);
    uStack_e = (short)((uint)uVar4 >> 0x10);
    *(int *)((int)param_2 + 4) = (int)uStack_a - (int)uStack_e;
    local_10 = (short)uVar4;
    *(int *)((int)param_2 + 8) = (int)(short)uVar3 - (int)local_10;
    puVar1 = (ushort *)(iVar5 + 0x1c);
    *(uint *)((int)param_2 + 0xc) = *puVar1 & 0x7fff;
    puVar2 = (ushort *)((int)param_2 + 0x10);
    if ((short)*puVar1 < 0) {
      *puVar2 = (ushort)*(byte *)(iVar5 + 0x33);
    }
    else {
      *puVar2 = 1;
    }
    *(ushort *)((int)param_2 + 0x12) = (8 < *puVar2) + 1;
    if ((short)*puVar1 < 0) {
      local_8 = *(int *)(iVar5 + 0x34);
    }
    piVar7 = FUN_004b96f7(local_8,*puVar2);
    *param_4 = piVar7;
    uVar6 = (uint)piVar7 & 0xffff0000;
    *param_3 = *(int *)((int)param_2 + 8) * *(int *)((int)param_2 + 0xc);
  }
  return uVar6;
}


