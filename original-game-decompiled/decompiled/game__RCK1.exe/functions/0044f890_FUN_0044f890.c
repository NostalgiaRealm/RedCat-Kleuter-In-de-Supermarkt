
/* ==== FUN_0044f890 @ 0044f890 ==== 
 * signature: undefined __stdcall FUN_0044f890(void)
 * body: 0044f890-0044f9a5
 */

void FUN_0044f890(void)

{
  int *piVar1;
  undefined1 local_4 [4];
  
  piVar1 = FUN_0044fa63();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))(piVar1,local_4);
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  FUN_0044fae0();
  FUN_004d3a45();
  FUN_0044ce83(&DAT_00533b28);
  if (DAT_00533b30 != (int *)0x0) {
    (**(code **)(*DAT_00533b30 + 8))(DAT_00533b30);
  }
  if (DAT_00533b2c != (int *)0x0) {
    (**(code **)(*DAT_00533b2c + 8))(DAT_00533b2c);
  }
  if (DAT_00533b38 != (int *)0x0) {
    (**(code **)(*DAT_00533b38 + 8))(DAT_00533b38);
  }
  if (DAT_00533b34 != (int *)0x0) {
    (**(code **)(*DAT_00533b34 + 8))(DAT_00533b34);
  }
  if (DAT_00533b40 != (int *)0x0) {
    (**(code **)(*DAT_00533b40 + 8))(DAT_00533b40);
  }
  if (DAT_00533b3c != (int *)0x0) {
    (**(code **)(*DAT_00533b3c + 8))(DAT_00533b3c);
  }
  FUN_004b6bf5();
  thunk_FUN_0044e6ef();
  if (DAT_00529040 != '\0') {
    piVar1 = (int *)FUN_00508130(DAT_00533b20);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(piVar1,FUN_0044f773,piVar1);
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    if (DAT_00533b44 != (int *)0x0) {
      (**(code **)(*DAT_00533b44 + 8))(DAT_00533b44);
    }
    FUN_00507980(&DAT_00533b20);
    DAT_00529040 = '\0';
  }
  FUN_0044def6();
  FUN_00445aa9();
  return;
}


