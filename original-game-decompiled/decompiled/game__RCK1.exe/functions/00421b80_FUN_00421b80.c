
/* ==== FUN_00421b80 @ 00421b80 ==== 
 * signature: int __stdcall FUN_00421b80(int * param_1, int * param_2)
 * body: 00421b80-00421c22
 */

int FUN_00421b80(int *param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  undefined2 local_14 [2];
  undefined2 local_10;
  undefined2 local_c;
  undefined2 local_8;
  
  iVar4 = 0;
  if (*(char *)((int)param_1 + 0xe) == '\x0f') {
    pbVar1 = (byte *)(param_1 + 0xe);
    if ((*pbVar1 & 1) == 0) {
      iVar4 = FUN_0044d4bd((int *)param_1[6],(undefined4 *)local_14);
      if (iVar4 == 0) {
        FUN_00415867(param_1,0xc,local_14,0x10);
      }
      else {
        sVar3 = FUN_0041581b(param_1,0xc,local_14,0x10);
        if (sVar3 == 0x10) {
          iVar4 = 0;
        }
      }
      if (iVar4 == 0) {
        *(undefined2 *)(param_1 + 0xc) = local_14[0];
        *(undefined2 *)((int)param_1 + 0x32) = local_10;
        *(undefined2 *)(param_1 + 0xd) = local_c;
        *pbVar1 = *pbVar1 | 1;
        *(undefined2 *)((int)param_1 + 0x36) = local_8;
      }
      if ((*pbVar1 & 1) == 0) {
        FUN_004e0172((undefined2 *)param_2,0xfff0,0xfff0,0x10,0x10);
        return iVar4;
      }
    }
    iVar2 = param_1[0xd];
    *param_2 = param_1[0xc];
    param_2[1] = iVar2;
  }
  return iVar4;
}


