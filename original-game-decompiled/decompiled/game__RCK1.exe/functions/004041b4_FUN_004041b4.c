
/* ==== FUN_004041b4 @ 004041b4 ==== 
 * signature: uint * __stdcall FUN_004041b4(void)
 * body: 004041b4-00404296
 */

uint * FUN_004041b4(void)

{
  char cVar1;
  uint *puVar2;
  undefined1 local_2c [16];
  undefined4 local_1c;
  uint *local_18;
  uint *local_8;
  
  local_8 = (uint *)FUN_0050471d(0x3312,5);
  if (local_8 != (uint *)0x0) {
    puVar2 = (uint *)FUN_00504cda(10000);
    if (puVar2 == (uint *)0x0) {
      FUN_0050473d(&local_8);
    }
    else {
      cVar1 = FUN_004354e5();
      if (cVar1 == '\0') {
        FUN_0050473d(&local_8);
      }
      FUN_00504cea(puVar2);
    }
  }
  if (local_8 != (uint *)0x0) {
    _memset((void *)*local_8,0,0x3312);
    FUN_005050ac(local_8);
    local_18 = local_8;
    local_1c = 0;
    FUN_0040408d((int)local_2c);
    FUN_0045d135(DAT_0052e5d8,0);
    FUN_004f8d28();
    FUN_004ba042((int *)(*(short *)(*(int *)*DAT_0052e5d8 + 0x20) * 0x168 + *DAT_0052b1c0 + -0x13a),
                 (byte *)0x0,2,1);
    *(undefined1 *)((int)DAT_0052e5d8 + 0x4d) = 1;
    FUN_004040f0((int)local_2c);
  }
  return local_8;
}


