
/* ==== FUN_1000ad20 @ 1000ad20 ==== 
 * signature: undefined4 __stdcall FUN_1000ad20(void)
 * body: 1000ad20-1000af15
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000ad20(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar5 = (uint)DAT_100142a2;
  if (DAT_10014220 == 0) {
    FUN_10004eb0(DAT_1001426c);
    FUN_10004eb0(DAT_10014270);
    FUN_10004eb0(DAT_10014274);
    DAT_1001426c = (undefined *)0x0;
    DAT_10014270 = (undefined *)0x0;
    DAT_10014274 = (char *)0x0;
    uVar4 = FUN_10004f20(2);
    *(undefined4 *)PTR_PTR_10013af0 = uVar4;
    if (*(undefined2 **)PTR_PTR_10013af0 == (undefined2 *)0x0) {
      return 0xffffffff;
    }
    **(undefined2 **)PTR_PTR_10013af0 = 0x2e;
    uVar4 = FUN_10004f20(2);
    *(undefined4 *)(PTR_PTR_10013af0 + 4) = uVar4;
    if (*(undefined1 **)(PTR_PTR_10013af0 + 4) == (undefined1 *)0x0) {
      return 0xffffffff;
    }
    **(undefined1 **)(PTR_PTR_10013af0 + 4) = 0;
    uVar4 = FUN_10004f20(2);
    *(undefined4 *)(PTR_PTR_10013af0 + 8) = uVar4;
    if (*(undefined1 **)(PTR_PTR_10013af0 + 8) == (undefined1 *)0x0) {
      return 0xffffffff;
    }
    **(undefined1 **)(PTR_PTR_10013af0 + 8) = 0;
  }
  else {
    iVar1 = FUN_1000bcd0(1,uVar5,0xe,(char *)&DAT_1001426c);
    iVar2 = FUN_1000bcd0(1,uVar5,0xf,(char *)&DAT_10014270);
    iVar3 = FUN_1000bcd0(1,uVar5,0x10,(char *)&DAT_10014274);
    FUN_1000af20(DAT_10014274);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      FUN_10004eb0(DAT_1001426c);
      FUN_10004eb0(DAT_10014270);
      FUN_10004eb0(DAT_10014274);
      DAT_1001426c = (undefined *)0x0;
      DAT_10014270 = (undefined *)0x0;
      DAT_10014274 = (char *)0x0;
      return 0xffffffff;
    }
    if (*(undefined **)PTR_PTR_10013af0 != &DAT_10013ab8) {
      FUN_10004eb0(*(undefined **)PTR_PTR_10013af0);
      FUN_10004eb0(*(undefined **)(PTR_PTR_10013af0 + 4));
      FUN_10004eb0(*(undefined **)(PTR_PTR_10013af0 + 8));
    }
    *(undefined **)PTR_PTR_10013af0 = DAT_1001426c;
    *(undefined **)(PTR_PTR_10013af0 + 4) = DAT_10014270;
    *(char **)(PTR_PTR_10013af0 + 8) = DAT_10014274;
  }
  _DAT_100129e0 = 1;
  DAT_100129dc = **(undefined1 **)PTR_PTR_10013af0;
  return 0;
}


