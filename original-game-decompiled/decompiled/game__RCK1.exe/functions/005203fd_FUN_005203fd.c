
/* ==== FUN_005203fd @ 005203fd ==== 
 * signature: int __stdcall FUN_005203fd(int param_1, int * param_2, short param_3)
 * body: 005203fd-00520473
 */

int FUN_005203fd(int param_1,int *param_2,short param_3)

{
  uint *puVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_3 * 0xb2;
  puVar1 = (uint *)(iVar3 + 0xa14 + param_1);
  if (((param_1 == 0) || (param_2 == (int *)0x0)) || (*param_2 == 0)) {
    iVar4 = CONCAT22((short)((uint)iVar3 >> 0x10),1);
  }
  else {
    puVar1[2] = *(uint *)((int)param_2 + 0x16);
    uVar2 = (ulonglong)*(uint *)((int)param_2 + 0x1a) /
            (ulonglong)
            ((uint)(*(ushort *)((int)param_2 + 0x12) >> 3) * (uint)*(ushort *)((int)param_2 + 6));
    iVar4 = (uint)(ushort)(uVar2 >> 0x10) << 0x10;
    *puVar1 = (uint)uVar2 & 0xfffffffe;
    puVar1[1] = 0;
    *(int **)(iVar3 + param_1 + 0x980) = param_2;
  }
  return iVar4;
}


