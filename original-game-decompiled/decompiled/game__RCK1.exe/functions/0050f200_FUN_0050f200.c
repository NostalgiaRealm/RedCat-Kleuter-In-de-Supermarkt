
/* ==== FUN_0050f200 @ 0050f200 ==== 
 * signature: uint __stdcall FUN_0050f200(uint * param_1)
 * body: 0050f200-0050f2a8
 */

uint FUN_0050f200(uint *param_1)

{
  ushort uVar1;
  uint uVar2;
  bool bVar3;
  uint local_4;
  
  uVar2 = *param_1 & 0xffff0000;
  if ((*(ushort *)(uVar2 + 0xe) & 0xfff8) == 0xcad0) {
    if (((byte)*(ushort *)(uVar2 + 0xe) & 7) == 3) {
      bVar3 = *(int *)(uVar2 + 0x10) != 0;
    }
    else {
      bVar3 = (*(ushort *)(*param_1 - 2) & 0x8001) == 0x8001;
    }
    if (bVar3) {
      bVar3 = true;
      goto LAB_0050f259;
    }
  }
  uVar2 = 0;
  bVar3 = false;
LAB_0050f259:
  if (bVar3) {
    uVar1 = *(ushort *)(uVar2 + 0xe) & 7;
    if ((*(ushort *)(uVar2 + 0xe) & 7) == 0) {
      local_4 = 0;
    }
    else if (uVar1 == 2) {
      local_4 = 1;
    }
    else if (uVar1 == 3) {
      local_4 = (uint)(*(char *)(uVar2 + 0x15) == '\x02');
    }
  }
  if (uVar2 == 0) {
    FUN_0050f4f0(0,0xd);
    local_4 = 0;
  }
  return local_4;
}


