
/* ==== FUN_004fa32b @ 004fa32b ==== 
 * signature: ushort __stdcall FUN_004fa32b(uint param_1)
 * body: 004fa32b-004fa364
 */

ushort FUN_004fa32b(uint param_1)

{
  ushort uVar1;
  int iVar2;
  
  if (((param_1 & 0x8000) == 0) || ((param_1 & 0x80000000) == 0)) {
    iVar2 = FUN_00417827(param_1);
    if ((iVar2 == 0) || (*(char *)(iVar2 + 0xe) != '\x0e')) {
      uVar1 = 0;
    }
    else {
      uVar1 = (ushort)*(byte *)(iVar2 + 0x31);
    }
  }
  else {
    uVar1 = param_1._2_2_ & 0xff;
  }
  return uVar1;
}


