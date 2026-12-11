
/* ==== FUN_0050f0c0 @ 0050f0c0 ==== 
 * signature: undefined4 __stdcall FUN_0050f0c0(uint * param_1)
 * body: 0050f0c0-0050f166
 */

undefined4 FUN_0050f0c0(uint *param_1)

{
  uint uVar1;
  int *piVar2;
  bool bVar3;
  int local_4;
  
  uVar1 = *param_1;
  piVar2 = (int *)(uVar1 & 0xffff0000);
  if ((*(ushort *)((int)piVar2 + 0xe) & 0xfff8) == 0xcad0) {
    if (((byte)*(ushort *)((int)piVar2 + 0xe) & 7) == 3) {
      bVar3 = piVar2[4] != 0;
    }
    else {
      bVar3 = (*(ushort *)(uVar1 - 2) & 0x8001) == 0x8001;
    }
    if (bVar3) {
      bVar3 = true;
      goto LAB_0050f118;
    }
  }
  bVar3 = false;
  piVar2 = (int *)0x0;
LAB_0050f118:
  if (bVar3) {
    local_4 = *piVar2;
  }
  if (piVar2 != (int *)0x0) {
    if (((byte)*(undefined2 *)((int)piVar2 + 0xe) & 7) != 3) {
      *(ushort *)(uVar1 - 2) = *(ushort *)(uVar1 - 2) & 0x7fff;
    }
    (*(code *)piVar2[2])();
    FUN_0050e820(local_4,param_1);
    return 1;
  }
  FUN_0050f4f0(0,0xd);
  return 0;
}


