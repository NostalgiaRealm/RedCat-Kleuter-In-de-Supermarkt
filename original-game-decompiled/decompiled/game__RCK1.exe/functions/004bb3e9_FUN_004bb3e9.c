
/* ==== FUN_004bb3e9 @ 004bb3e9 ==== 
 * signature: undefined __stdcall FUN_004bb3e9(int * param_1, uint * param_2)
 * body: 004bb3e9-004bb483
 */

void FUN_004bb3e9(int *param_1,uint *param_2)

{
  int *piVar1;
  short *psVar2;
  byte bVar3;
  ushort uVar4;
  undefined4 uVar5;
  size_t sVar6;
  
  uVar5 = FUN_004ba559(param_1);
  if (((char)uVar5 != '\0') && ((short)param_1[2] == 0)) {
    if (param_2 == (uint *)0x0) {
      return;
    }
    sVar6 = _strlen((char *)param_2);
    if (sVar6 == 0) {
      return;
    }
  }
  piVar1 = param_1 + 2;
  if ((short)*piVar1 < 1) {
    *(short *)piVar1 = 0;
    *(undefined2 *)((int)param_1 + 0xe) = 0;
  }
  else {
    psVar2 = (short *)((int)param_1 + 0xe);
    bVar3 = *(byte *)(*psVar2 + 0x12 + (int)param_1);
    if (bVar3 == 0xff) {
      sVar6 = _strlen((char *)((int)param_1 + *psVar2 + 0x13));
      uVar4 = (ushort)sVar6;
    }
    else {
      uVar4 = (ushort)bVar3;
    }
    *psVar2 = *psVar2 + uVar4 + 1;
  }
  *(short *)piVar1 = (short)*piVar1 + 1;
  sVar6 = _strlen((char *)param_2);
  *(char *)(*(short *)((int)param_1 + 0xe) + 0x12 + (int)param_1) = (char)sVar6;
  FUN_0050f820((uint *)((int)param_1 + *(short *)((int)param_1 + 0xe) + 0x13),param_2);
  return;
}


