
/* ==== FUN_1018_0a2e @ 1018:0a2e ==== 
 * signature: undefined1 * __cdecl16far FUN_1018_0a2e(int * param_1, undefined1 * param_2, undefined2 param_3, int param_4, int param_5)
 * body: 1018:0a2e-1018:0a86;1018:0a88-1018:0abc;1018:0abe-1018:0ada;1018:0adc-1018:0afc;1018:0afe-1018:0b26;1018:0b28-1018:0ba8
 */

undefined1 * __cdecl16far
FUN_1018_0a2e(int *param_1,undefined1 *param_2,undefined2 param_3,int param_4,int param_5)

{
  char *pcVar1;
  char *pcVar2;
  ulong uVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  int local_10;
  int local_e;
  int *local_c;
  undefined4 local_8;
  
  _local_c = (int *)CONCAT22(unaff_SS,(int *)param_1 + 2);
  piVar4 = _local_c;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = param_2;
  if ((char)((int *)param_1)[1] == '-') {
    *param_2 = 0x2d;
    puVar6 = param_2 + 1;
  }
  local_8 = (undefined1 *)CONCAT22(param_3,puVar6);
  if (*(char *)((int)(int *)param_1 + 3) == '\0') {
    *local_8 = 0x30;
    *(char *)((int)(int *)param_1 + 3) = *(char *)((int)(int *)param_1 + 3) + '\x01';
    *param_1 = *param_1 + 1;
  }
  else {
    _local_c = (int *)CONCAT22(unaff_SS,(int *)((int)(int *)param_1 + 5));
    *local_8 = (char)*piVar4;
  }
  local_8 = (undefined1 *)CONCAT22(param_3,puVar6 + 1);
  puVar5 = local_8;
  if (0 < param_4) {
    local_8 = (undefined1 *)CONCAT22(param_3,puVar6 + 2);
    *puVar5 = 0x2e;
    local_10 = *(char *)((int)(int *)param_1 + 3) + -1;
    param_4 = param_4 - local_10;
    for (; puVar5 = local_8, piVar4 = _local_c, local_10 != 0; local_10 = local_10 + -1) {
      uVar3 = (ulong)_local_c >> 0x10;
      _local_c = (int *)CONCAT22((int)uVar3,(int *)((int)local_c + 1));
      local_8 = (undefined1 *)CONCAT22(local_8._2_2_,(undefined1 *)local_8 + 1);
      *puVar5 = (char)*piVar4;
    }
    while (puVar5 = local_8, param_4 = param_4 + -1, -1 < param_4) {
      local_8 = (undefined1 *)CONCAT22(local_8._2_2_,(undefined1 *)local_8 + 1);
      *puVar5 = 0x30;
    }
  }
  puVar6 = (undefined1 *)local_8;
  if (param_5 == 0) {
    *local_8 = 0x65;
  }
  else {
    *local_8 = 0x45;
  }
  local_8 = (undefined1 *)CONCAT22(local_8._2_2_,(undefined1 *)local_8 + 1);
  local_e = *param_1 + -1;
  if (local_e < 0) {
    local_e = -local_e;
    *local_8 = 0x2d;
  }
  else {
    *local_8 = 0x2b;
  }
  pcVar1 = puVar6 + 2;
  pcVar2 = pcVar1;
  if (999 < local_e) {
    pcVar2 = puVar6 + 3;
    *pcVar1 = (char)(local_e / 1000) + '0';
    local_e = local_e % 1000;
  }
  *pcVar2 = (char)(local_e / 100) + '0';
  pcVar2[1] = (char)((local_e % 100) / 10) + '0';
  pcVar2[2] = (char)((local_e % 100) % 10) + '0';
  pcVar2[3] = '\0';
  return param_2;
}


