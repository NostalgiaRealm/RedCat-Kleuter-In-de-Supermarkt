
/* ==== FUN_1018_0bfc @ 1018:0bfc ==== 
 * signature: undefined1 * __cdecl16far FUN_1018_0bfc(int * param_1, undefined1 * param_2, undefined2 param_3, int param_4)
 * body: 1018:0bfc-1018:0c5e;1018:0c60-1018:0c90;1018:0c92-1018:0cde;1018:0ce0-1018:0d25
 */

undefined1 * __cdecl16far
FUN_1018_0bfc(int *param_1,undefined1 *param_2,undefined2 param_3,int param_4)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  int local_10;
  int local_e;
  int *local_c;
  undefined2 uVar6;
  undefined4 local_8;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  piVar4 = (int *)param_1;
  local_e = *param_1;
  _local_c = (int *)CONCAT22(unaff_SS,piVar4 + 2);
  puVar3 = param_2;
  if ((char)piVar4[1] == '-') {
    *param_2 = 0x2d;
    puVar3 = param_2 + 1;
  }
  local_8 = (undefined1 *)CONCAT22(param_3,puVar3);
  puVar2 = local_8;
  if (local_e < 1) {
    local_8 = (undefined1 *)CONCAT22(param_3,puVar3 + 1);
    *puVar2 = 0x30;
  }
  else {
    local_10 = (int)*(char *)((int)piVar4 + 3);
    if (local_e < *(char *)((int)piVar4 + 3)) {
      local_10 = local_e;
    }
    local_e = local_e - local_10;
    *(char *)((int)piVar4 + 3) = *(char *)((int)piVar4 + 3) - (char)local_10;
    while (puVar2 = local_8, piVar1 = _local_c, local_10 != 0) {
      uVar6 = (undefined2)((ulong)_local_c >> 0x10);
      _local_c = (int *)CONCAT22(uVar6,(int *)((int)local_c + 1));
      local_8 = (undefined1 *)CONCAT22(local_8._2_2_,(undefined1 *)local_8 + 1);
      *puVar2 = (char)*piVar1;
      local_10 = local_10 + -1;
    }
    while (puVar2 = local_8, local_e != 0) {
      local_e = local_e + -1;
      local_8 = (undefined1 *)CONCAT22(local_8._2_2_,(undefined1 *)local_8 + 1);
      *puVar2 = 0x30;
    }
  }
  puVar2 = local_8;
  if (0 < param_4) {
    local_8 = (undefined1 *)CONCAT22(local_8._2_2_,(undefined1 *)local_8 + 1);
    *puVar2 = 0x2e;
    param_4 = param_4 - (*(char *)((int)piVar4 + 3) - local_e);
    while (puVar2 = local_8, local_e < 0) {
      local_8 = (undefined1 *)CONCAT22(local_8._2_2_,(undefined1 *)local_8 + 1);
      *puVar2 = 0x30;
      local_e = local_e + 1;
    }
    local_10 = (int)*(char *)((int)piVar4 + 3);
    while (puVar2 = local_8, piVar1 = _local_c, local_10 != 0) {
      uVar6 = (undefined2)((ulong)_local_c >> 0x10);
      _local_c = (int *)CONCAT22(uVar6,(int *)((int)local_c + 1));
      local_8 = (undefined1 *)CONCAT22(local_8._2_2_,(undefined1 *)local_8 + 1);
      *puVar2 = (char)*piVar1;
      local_10 = local_10 + -1;
    }
    while (puVar2 = local_8, 0 < param_4) {
      local_8 = (undefined1 *)CONCAT22(local_8._2_2_,(undefined1 *)local_8 + 1);
      *puVar2 = 0x30;
      param_4 = param_4 + -1;
    }
  }
  *local_8 = 0;
  return param_2;
}


