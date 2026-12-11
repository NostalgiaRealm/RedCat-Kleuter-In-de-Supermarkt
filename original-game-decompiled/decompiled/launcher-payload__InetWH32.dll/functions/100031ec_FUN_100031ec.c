
/* ==== FUN_100031ec @ 100031ec ==== 
 * signature: int * __cdecl FUN_100031ec(uint param_1)
 * body: 100031ec-100032db
 */

int * __cdecl FUN_100031ec(uint param_1)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)PTR_DAT_10009af8;
  for (piVar2 = (int *)PTR_DAT_10009afc; PTR_DAT_10009af8 = (undefined *)piVar3,
      piVar2 != &DAT_10009b04; piVar2 = (int *)*piVar2) {
    if (((byte)piVar2[1] & 3) == 1) {
      while( true ) {
        piVar3 = (int *)*piVar2;
        if (param_1 <= ((piVar3[1] & 0xfffffffcU) - (piVar2[1] & 0xfffffffcU)) - 4) {
          return piVar2;
        }
        if (((byte)piVar3[1] & 3) != 1) break;
        *piVar2 = *piVar3;
        *piVar3 = (int)DAT_10009b00;
        DAT_10009b00 = piVar3;
      }
    }
    piVar3 = (int *)PTR_DAT_10009af8;
  }
  if (piVar3 != (int *)PTR_DAT_10009afc) {
    do {
      puVar1 = (uint *)(piVar3 + 1);
      if (((byte)*puVar1 & 3) == 1) {
        while( true ) {
          piVar2 = (int *)*piVar3;
          if (param_1 <= ((piVar2[1] & 0xfffffffcU) - (*puVar1 & 0xfffffffc)) - 4) {
            return piVar3;
          }
          if (((byte)piVar2[1] & 3) != 1) break;
          *piVar3 = *piVar2;
          *piVar2 = (int)DAT_10009b00;
          DAT_10009b00 = piVar2;
          if (piVar2 == (int *)PTR_DAT_10009afc) {
            if (param_1 <= ((*(uint *)(*piVar3 + 4) & 0xfffffffc) - (*puVar1 & 0xfffffffc)) - 4) {
              PTR_DAT_10009afc = (undefined *)piVar3;
              return piVar3;
            }
            PTR_DAT_10009afc = (undefined *)piVar3;
            return (int *)0x0;
          }
        }
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)PTR_DAT_10009afc);
  }
  return (int *)0x0;
}


