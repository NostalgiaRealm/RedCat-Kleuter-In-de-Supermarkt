
/* ==== FUN_00467de1 @ 00467de1 ==== 
 * signature: uint __stdcall FUN_00467de1(int * param_1)
 * body: 00467de1-00467e3e
 */

uint FUN_00467de1(int *param_1)

{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  int iVar3;
  
  uVar2 = in_EAX & 0xffffff00;
  iVar1 = *param_1;
  iVar3 = (int)*(short *)(iVar1 + 6);
  if ((((iVar3 == 1) || (iVar3 == 3)) || (iVar3 == 0xf)) || (iVar3 == 0xff)) {
    iVar3 = iVar1 + 8 + iVar3 * 8;
    uVar2 = 0xffff;
    if ((((*(short *)(iVar1 + 10) != -1) || (*(short *)(iVar1 + 0xc) != -1)) ||
        ((*(short *)(iVar1 + 0xe) != -1 ||
         ((uVar2 = 0, *(short *)(iVar3 + 2) != 0 || (*(short *)(iVar3 + 4) != 0)))))) ||
       (uVar2 = 1, *(short *)(iVar3 + 6) != 0)) {
      uVar2 = uVar2 & 0xffffff00;
    }
  }
  return uVar2;
}


