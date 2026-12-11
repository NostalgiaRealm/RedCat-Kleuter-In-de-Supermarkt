
/* ==== FUN_004dd384 @ 004dd384 ==== 
 * signature: undefined4 __stdcall FUN_004dd384(uint param_1, uint * param_2, uint * param_3)
 * body: 004dd384-004dd3ea
 */

undefined4 FUN_004dd384(uint param_1,uint *param_2,uint *param_3)

{
  short sVar1;
  undefined2 extraout_var;
  int iVar2;
  undefined2 uVar3;
  uint local_c;
  undefined2 uStack_8;
  
  sVar1 = FUN_004db816(param_1);
  uVar3 = extraout_var;
  if (sVar1 != -1) {
    iVar2 = sVar1 * 10;
    local_c = *(uint *)(&DAT_005268a4 + iVar2);
    uStack_8 = *(undefined2 *)(&DAT_005268a8 + iVar2);
    *param_2 = local_c;
    *(undefined2 *)(param_2 + 1) = uStack_8;
    if (*(char *)(DAT_0052bef4 + 0x12e) == '\x01') {
      iVar2 = FUN_004dd32b(&local_c);
    }
    uVar3 = (undefined2)((uint)iVar2 >> 0x10);
    *param_3 = local_c;
    *(undefined2 *)(param_3 + 1) = uStack_8;
  }
  return CONCAT22(uVar3,sVar1);
}


