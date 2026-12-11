
/* ==== FUN_0048e1d3 @ 0048e1d3 ==== 
 * signature: undefined4 __stdcall FUN_0048e1d3(byte * param_1, int * param_2)
 * body: 0048e1d3-0048e2ba
 */

uint FUN_0048e1d3(byte *param_1,int *param_2)

{
  bool bVar1;
  uint in_EAX;
  int *piVar2;
  size_t sVar3;
  size_t sVar4;
  undefined3 extraout_var;
  int iVar5;
  byte local_118;
  byte local_117 [263];
  uint local_10;
  int local_c;
  uint *local_8;
  
  if (DAT_00535df6 != (int *)0x0) {
    iVar5 = 0;
    in_EAX = FUN_004793fe(DAT_00535df6);
    local_10 = in_EAX;
    if (0 < (int)in_EAX) {
      do {
        FUN_004793d4(DAT_00535df6,iVar5,&local_c);
        piVar2 = FUN_0048e1b6(&local_c);
        if ((char)piVar2 != '\0') {
          FUN_004830b6(*(undefined4 **)(*local_8 + 0xc),&local_118);
          if (*param_1 == 0xff) {
            sVar3 = _strlen((char *)(param_1 + 1));
          }
          else {
            sVar3 = (size_t)*param_1;
          }
          if (local_118 == 0xff) {
            sVar4 = _strlen((char *)local_117);
          }
          else {
            sVar4 = (size_t)local_118;
          }
          bVar1 = FUN_00505318(local_117,param_1 + 1,sVar4,sVar3);
          if ((short)CONCAT31(extraout_var,bVar1) == 0) {
            *param_2 = local_c;
            param_2[1] = (int)local_8;
            return CONCAT31((int3)((uint)local_c >> 8),1);
          }
        }
        in_EAX = FUN_004834fe(local_c,local_8);
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)local_10);
    }
  }
  return in_EAX & 0xffffff00;
}


