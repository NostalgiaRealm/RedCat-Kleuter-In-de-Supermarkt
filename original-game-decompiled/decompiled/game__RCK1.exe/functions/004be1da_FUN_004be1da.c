
/* ==== FUN_004be1da @ 004be1da ==== 
 * signature: short __fastcall FUN_004be1da(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 * param_4, short param_5, uint param_6)
 * body: 004be1da-004be2ae
 */

short __fastcall
FUN_004be1da(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 *param_4,short param_5,
            uint param_6)

{
  undefined4 *puVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined4 uVar6;
  short local_6;
  
  local_6 = 0;
  if (DAT_00532b38 == '\0') {
    param_5 = 1;
  }
  uVar3 = FUN_004ad84f(param_1,param_2,(int)param_4,param_5);
  uVar2 = (ushort)uVar3;
  iVar4 = FUN_00504cda(param_6);
  *param_3 = iVar4;
  if (iVar4 == 0) {
    uVar6 = FUN_004a9224();
    local_6 = (short)uVar6;
    if (local_6 == 0) {
      local_6 = -0x29;
    }
  }
  else if (DAT_00532b38 == '\0') {
    *(ushort *)(param_3 + 2) = uVar2;
    param_3[1] = -0x100000;
    uVar6 = param_4[1];
    *(undefined4 *)((int)param_3 + 10) = *param_4;
    *(undefined4 *)((int)param_3 + 0xe) = uVar6;
  }
  else {
    puVar5 = FUN_004bf1d3(param_5);
    param_3[1] = (int)puVar5;
    puVar1 = (undefined4 *)*puVar5;
    *(ushort *)(puVar1 + 1) = uVar2 | 0x8000;
    uVar6 = param_4[1];
    *(undefined4 *)((int)puVar1 + 6) = *param_4;
    *(undefined4 *)((int)puVar1 + 10) = uVar6;
    *puVar1 = 0xfff00000;
    *(short *)(puVar1 + 8) = param_5;
    *(ushort *)(param_3 + 2) = uVar2 | 0xc000;
    uVar6 = param_4[1];
    *(undefined4 *)((int)param_3 + 10) = *param_4;
    *(undefined4 *)((int)param_3 + 0xe) = uVar6;
  }
  return local_6;
}


