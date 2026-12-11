
/* ==== FUN_0050f390 @ 0050f390 ==== 
 * signature: undefined2 __stdcall FUN_0050f390(uint * param_1)
 * body: 0050f390-0050f465
 */

undefined2 FUN_0050f390(uint *param_1)

{
  ushort uVar1;
  short sVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 local_4;
  
  puVar3 = (undefined4 *)(*param_1 & 0xffff0000);
  if ((*(ushort *)((int)puVar3 + 0xe) & 0xfff8) == 0xcad0) {
    if (((byte)*(ushort *)((int)puVar3 + 0xe) & 7) == 3) {
      bVar4 = puVar3[4] != 0;
    }
    else {
      bVar4 = (*(ushort *)(*param_1 - 2) & 0x8001) == 0x8001;
    }
    if (bVar4) {
      bVar4 = true;
      goto LAB_0050f3ea;
    }
  }
  puVar3 = (undefined4 *)0x0;
  bVar4 = false;
LAB_0050f3ea:
  if (bVar4) {
    local_4 = *puVar3;
  }
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(ushort *)((int)puVar3 + 0xe) & 7;
    if ((uVar1 != 0) &&
       (((uVar1 != 3 || (*(char *)((int)puVar3 + 0x15) != '\0')) && ((short)param_1[2] != 0)))) {
      sVar2 = (short)param_1[2] + -1;
      *(short *)(param_1 + 2) = sVar2;
      if (sVar2 == 0) {
        *(short *)(puVar3[1] + 2) = *(short *)(puVar3[1] + 2) + -1;
      }
      return (short)param_1[2];
    }
    FUN_0050f4f0(local_4,6);
    return 0xffff;
  }
  FUN_0050f4f0(0,0xd);
  return 0xffff;
}


