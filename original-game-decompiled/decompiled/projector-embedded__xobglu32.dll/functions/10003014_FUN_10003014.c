
/* ==== FUN_10003014 @ 10003014 ==== 
 * signature: int * __cdecl FUN_10003014(uint param_1)
 * body: 10003014-10003103
 */

int * __cdecl FUN_10003014(uint param_1)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)PTR_DAT_100061d0;
  for (piVar2 = (int *)PTR_DAT_100061d4; PTR_DAT_100061d0 = (undefined *)piVar3,
      piVar2 != &DAT_100061dc; piVar2 = (int *)*piVar2) {
    if (((byte)piVar2[1] & 3) == 1) {
      while( true ) {
        piVar3 = (int *)*piVar2;
        if (param_1 <= ((piVar3[1] & 0xfffffffcU) - (piVar2[1] & 0xfffffffcU)) - 4) {
          return piVar2;
        }
        if (((byte)piVar3[1] & 3) != 1) break;
        *piVar2 = *piVar3;
        *piVar3 = (int)DAT_100061d8;
        DAT_100061d8 = piVar3;
      }
    }
    piVar3 = (int *)PTR_DAT_100061d0;
  }
  if (piVar3 != (int *)PTR_DAT_100061d4) {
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
          *piVar2 = (int)DAT_100061d8;
          DAT_100061d8 = piVar2;
          if (piVar2 == (int *)PTR_DAT_100061d4) {
            if (param_1 <= ((*(uint *)(*piVar3 + 4) & 0xfffffffc) - (*puVar1 & 0xfffffffc)) - 4) {
              PTR_DAT_100061d4 = (undefined *)piVar3;
              return piVar3;
            }
            PTR_DAT_100061d4 = (undefined *)piVar3;
            return (int *)0x0;
          }
        }
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)PTR_DAT_100061d4);
  }
  return (int *)0x0;
}


