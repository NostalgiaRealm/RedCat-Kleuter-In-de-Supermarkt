
/* ==== FUN_0050f470 @ 0050f470 ==== 
 * signature: uint __stdcall FUN_0050f470(uint * param_1)
 * body: 0050f470-0050f4ec
 */

uint FUN_0050f470(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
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
      goto LAB_0050f4c7;
    }
  }
  bVar3 = false;
  uVar2 = 0;
LAB_0050f4c7:
  uVar1 = 0;
  if (bVar3) {
    uVar1 = param_1[1];
  }
  if (uVar2 == 0) {
    FUN_0050f4f0(0,0xd);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


