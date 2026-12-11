
/* ==== FUN_00489a8d @ 00489a8d ==== 
 * signature: undefined __stdcall FUN_00489a8d(void)
 * body: 00489a8d-00489b07
 */

void FUN_00489a8d(void)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int local_c;
  char local_5;
  
  local_c = 1;
  uVar3 = FUN_00483f60(1,4,&local_c);
  if ((char)uVar3 != '\0') {
    if (local_c < 0) {
      local_c = 1;
    }
    iVar4 = 1;
    cVar2 = thunk_FUN_00458ff0();
    local_5 = cVar2 == '\0';
    if (0 < local_c) {
      do {
        FUN_005052af();
        if (local_5 == '\0') {
LAB_00489ae7:
          bVar1 = false;
        }
        else {
          bVar1 = true;
          cVar2 = thunk_FUN_00458ff0();
          if (cVar2 == '\0') goto LAB_00489ae7;
        }
        cVar2 = FUN_004f4ac3();
      } while ((cVar2 == '\0' && !bVar1) && (iVar4 = iVar4 + 1, iVar4 <= local_c));
    }
    FUN_00483e1a((int *)0x0);
  }
  return;
}


