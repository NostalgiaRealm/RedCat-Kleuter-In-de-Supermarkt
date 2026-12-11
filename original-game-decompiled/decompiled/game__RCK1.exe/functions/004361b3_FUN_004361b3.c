
/* ==== FUN_004361b3 @ 004361b3 ==== 
 * signature: undefined4 __stdcall FUN_004361b3(void)
 * body: 004361b3-00436201
 */

uint FUN_004361b3(void)

{
  char cVar1;
  undefined3 extraout_var;
  uint uVar2;
  
  cVar1 = FUN_004f5912();
  uVar2 = CONCAT31(extraout_var,cVar1);
  if ((((cVar1 != '\0') && (uVar2 = 0, DAT_0052f738 == '\0')) &&
      ((DAT_00532b6e == '\0' || (DAT_00532b6f == '\0')))) &&
     (((uVar2 = FUN_004feee0(), uVar2 == DAT_00532b4e &&
       (uVar2 = DAT_0052e5d8, *(short *)(DAT_0052e5d8 + 0x9fc) == 1)) &&
      (uVar2 = CONCAT31((int3)(DAT_00532b4e >> 8),1), *(char *)(DAT_00532b4e + 0x6e) != '\0')))) {
    return uVar2;
  }
  return uVar2 & 0xffffff00;
}


