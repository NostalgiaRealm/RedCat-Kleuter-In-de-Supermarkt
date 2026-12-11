
/* ==== FUN_1018_0504 @ 1018:0504 ==== 
 * signature: undefined1 * __cdecl16far FUN_1018_0504(undefined2 * param_1, undefined1 * param_2, undefined2 param_3, int param_4, int param_5)
 * body: 1018:0504-1018:0546;1018:0548-1018:0685
 */

undefined1 * __cdecl16far
FUN_1018_0504(undefined2 *param_1,undefined1 *param_2,undefined2 param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 local_a;
  int *local_6;
  
  if (DAT_1028_073c == '\0') {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    puVar2 = (undefined2 *)param_1;
    local_6 = (int *)FUN_1018_1346(*param_1,puVar2[1],puVar2[2],puVar2[3]);
    FUN_1018_0f68((char *)CONCAT22(param_3,param_2 + (uint)(0 < param_4) + (uint)(*local_6 == 0x2d))
                  ,param_4 + 1,(int)local_6);
  }
  else {
    local_6 = DAT_1028_0c60;
    FUN_1018_0980((uint)(0 < param_4),param_2 + (*DAT_1028_0c60 == 0x2d),param_3);
  }
  puVar1 = param_2;
  if (*local_6 == 0x2d) {
    *param_2 = 0x2d;
    puVar1 = param_2 + 1;
  }
  local_a = (char *)CONCAT22(param_3,puVar1);
  if (0 < param_4) {
    *local_a = puVar1[1];
    local_a = (char *)CONCAT22(param_3,puVar1 + 1);
    puVar1[1] = 0x2e;
  }
  puVar1 = (undefined1 *)
           FUN_1018_101c((char *)CONCAT22(local_a._2_2_,
                                          (undefined1 *)local_a +
                                          param_4 + (uint)(DAT_1028_073c == '\0')),
                         (char *)0x10280741);
  local_a = (char *)CONCAT22(local_a._2_2_,puVar1);
  if (param_5 != 0) {
    *local_a = 0x45;
  }
  local_a = (char *)CONCAT22(local_a._2_2_,puVar1 + 1);
  if (*(char *)local_6[3] != '0') {
    iVar3 = local_6[1] + -1;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
      *local_a = 0x2d;
    }
    local_a = (char *)CONCAT22(local_a._2_2_,puVar1 + 2);
    if (99 < iVar3) {
      *local_a = *local_a + (char)(iVar3 / 100);
      iVar3 = iVar3 % 100;
    }
    local_a = (char *)CONCAT22(local_a._2_2_,puVar1 + 3);
    if (9 < iVar3) {
      *local_a = *local_a + (char)(iVar3 / 10);
      iVar3 = iVar3 % 10;
    }
    local_a = (char *)CONCAT22(local_a._2_2_,puVar1 + 4);
    *local_a = *local_a + (char)iVar3;
  }
  return param_2;
}


