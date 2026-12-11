
/* ==== FUN_004c3eeb @ 004c3eeb ==== 
 * signature: undefined __stdcall FUN_004c3eeb(int * param_1, uint * param_2)
 * body: 004c3eeb-004c3f3b
 */

void FUN_004c3eeb(int *param_1,uint *param_2)

{
  int iVar1;
  short sVar2;
  
  if ((param_1 != (int *)0x0) && (iVar1 = *param_1, iVar1 != 0)) {
    sVar2 = *(short *)(iVar1 + 6);
    for (; -1 < sVar2; sVar2 = sVar2 + -1) {
      *param_2 = (uint)*(byte *)(iVar1 + 0xb) << 0x10 | (uint)(*(ushort *)(iVar1 + 0xc) >> 8) << 8 |
                 (uint)*(byte *)(iVar1 + 0xf);
      param_2 = param_2 + 1;
      iVar1 = iVar1 + 8;
    }
  }
  return;
}


