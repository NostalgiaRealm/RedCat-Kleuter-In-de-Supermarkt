
/* ==== FUN_004145f7 @ 004145f7 ==== 
 * signature: uint __stdcall FUN_004145f7(int * param_1, int * param_2)
 * body: 004145f7-00414665
 */

uint FUN_004145f7(int *param_1,int *param_2)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  uint3 uVar5;
  short sVar6;
  int iVar7;
  
  sVar2 = *(short *)(*param_1 + 6);
  if (*(short *)(*param_2 + 6) < sVar2) {
    uVar3 = CONCAT22((short)((uint)param_2 >> 0x10),sVar2) & 0xffffff00;
  }
  else {
    sVar6 = 1;
    iVar4 = sVar2 + -1;
    uVar5 = (uint3)((uint)iVar4 >> 8);
    if (0 < iVar4) {
      do {
        iVar1 = *param_2 + sVar6 * 8;
        iVar7 = sVar6 * 8 + *param_1;
        if ((char)((ushort)*(undefined2 *)(iVar7 + 10) >> 8) != *(char *)(iVar1 + 0xb)) {
          return (uint)uVar5 << 8;
        }
        if ((char)((ushort)*(undefined2 *)(iVar7 + 0xc) >> 8) != *(char *)(iVar1 + 0xd)) {
          return (uint)uVar5 << 8;
        }
        if ((char)((ushort)*(undefined2 *)(iVar7 + 0xe) >> 8) != *(char *)(iVar1 + 0xf)) {
          return (uint)uVar5 << 8;
        }
        sVar6 = sVar6 + 1;
      } while (sVar6 <= iVar4);
    }
    uVar3 = CONCAT31(uVar5,1);
  }
  return uVar3;
}


