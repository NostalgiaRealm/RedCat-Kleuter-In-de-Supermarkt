
/* ==== FUN_004767e2 @ 004767e2 ==== 
 * signature: undefined __stdcall FUN_004767e2(void)
 * body: 004767e2-0047693e
 */

void FUN_004767e2(void)

{
  bool bVar1;
  ushort uVar2;
  size_t sVar3;
  int *piVar4;
  longlong lVar5;
  byte local_250;
  char local_24f [263];
  undefined1 local_148 [20];
  ushort local_134;
  byte local_12e;
  char local_12d [289];
  int local_c;
  int local_8;
  
  local_c = 4;
  piVar4 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
  if (*piVar4 == 4) {
    local_8 = piVar4[1];
  }
  else if (*piVar4 == 9) {
    lVar5 = FUN_00475759();
    local_8 = (int)lVar5;
  }
  else {
    local_c = 2;
    local_8 = 0;
    if (*piVar4 == 1) {
      FUN_004830b6((undefined4 *)piVar4[1],&local_250);
      if (local_250 == 0xff) {
        sVar3 = _strlen(local_24f);
      }
      else {
        sVar3 = (size_t)local_250;
      }
      if (sVar3 != 0) {
        FUN_00471657((int)local_148,&local_250);
        FUN_00471777((int)local_148);
        if (local_12e == 0xff) {
          sVar3 = _strlen(local_12d);
          uVar2 = (ushort)sVar3;
        }
        else {
          uVar2 = (ushort)local_12e;
        }
        bVar1 = false;
        if ((uVar2 == 1) && (local_12d[0] == '-')) {
          bVar1 = true;
          FUN_00471777((int)local_148);
          if (local_12e == 0xff) {
            sVar3 = _strlen(local_12d);
            uVar2 = (ushort)sVar3;
          }
          else {
            uVar2 = (ushort)local_12e;
          }
        }
        if (uVar2 == local_134) {
          FUN_00505256(&local_12e,&local_8);
          local_c = 4;
          if (bVar1) {
            local_8 = -local_8;
          }
        }
      }
    }
  }
  FUN_00483e1a(&local_c);
  return;
}


