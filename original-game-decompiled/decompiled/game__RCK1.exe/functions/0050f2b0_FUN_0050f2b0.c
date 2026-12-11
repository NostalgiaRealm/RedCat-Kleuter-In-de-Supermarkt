
/* ==== FUN_0050f2b0 @ 0050f2b0 ==== 
 * signature: uint __stdcall FUN_0050f2b0(uint * param_1)
 * body: 0050f2b0-0050f381
 */

uint FUN_0050f2b0(uint *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  ushort uVar3;
  bool bVar4;
  undefined4 local_4;
  
  uVar1 = *param_1;
  puVar2 = (undefined4 *)(uVar1 & 0xffff0000);
  if ((*(ushort *)((int)puVar2 + 0xe) & 0xfff8) == 0xcad0) {
    if (((byte)*(ushort *)((int)puVar2 + 0xe) & 7) == 3) {
      bVar4 = puVar2[4] != 0;
    }
    else {
      bVar4 = (*(ushort *)(uVar1 - 2) & 0x8001) == 0x8001;
    }
    if (bVar4) {
      bVar4 = true;
      goto LAB_0050f30c;
    }
  }
  puVar2 = (undefined4 *)0x0;
  bVar4 = false;
LAB_0050f30c:
  if (bVar4) {
    local_4 = *puVar2;
  }
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = *(ushort *)((int)puVar2 + 0xe) & 7;
    if ((uVar3 == 0) ||
       (((uVar3 == 3 && (*(char *)((int)puVar2 + 0x15) == '\0')) ||
        (uVar3 = (ushort)param_1[2], 0xfe < uVar3)))) {
      FUN_0050f4f0(local_4,6);
      uVar1 = 0;
    }
    else {
      *(ushort *)(param_1 + 2) = uVar3 + 1;
      if (uVar3 == 0) {
        *(short *)(puVar2[1] + 2) = *(short *)(puVar2[1] + 2) + 1;
        return uVar1;
      }
    }
    return uVar1;
  }
  FUN_0050f4f0(0,0xd);
  return 0;
}


