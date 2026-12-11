
/* ==== FUN_00425f82 @ 00425f82 ==== 
 * signature: short __stdcall FUN_00425f82(int param_1, int param_2, int param_3, int param_4)
 * body: 00425f82-00426091
 */

short FUN_00425f82(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  undefined2 uVar2;
  uint local_18;
  void *local_14;
  uint local_10;
  uint *local_c [2];
  
  local_c[0] = (uint *)0x0;
  local_18 = 0;
  FUN_00426567(param_1);
  FUN_00426567(param_3);
  sVar1 = FUN_004267b3(param_1,param_2,4);
  if (sVar1 == 0) {
    sVar1 = FUN_004267b3(param_3,param_4,4);
    if (sVar1 == 0) {
      uVar2 = FUN_00426275(param_3,param_4,-1);
      *(undefined2 *)(param_3 + 0x80) = uVar2;
      FUN_00426f47(param_1,param_2);
      FUN_004e08c4(*(int *)(param_1 + 0xe),(int *)local_c,&local_18);
      local_14 = (void *)FUN_005050ac(local_c[0]);
      do {
        local_10 = local_18;
        sVar1 = FUN_004270e2(param_1,local_14,&local_10,'\x01');
        if (sVar1 != 0) goto LAB_00426057;
        sVar1 = FUN_004262c7(param_3,local_14,local_10);
        if (sVar1 != 0) goto LAB_00426057;
      } while (0 < (int)local_10);
      sVar1 = FUN_004263ec(param_3);
    }
  }
LAB_00426057:
  if (local_c[0] != (uint *)0x0) {
    FUN_005050d2(local_c[0]);
  }
  FUN_004e0904(*(int *)(param_1 + 0xe));
  FUN_0042658d(param_1);
  FUN_0042658d(param_3);
  *(short *)(param_1 + 0x80) = sVar1;
  return sVar1;
}


