
/* ==== FUN_004ebbd0 @ 004ebbd0 ==== 
 * signature: undefined __stdcall FUN_004ebbd0(short param_1)
 * body: 004ebbd0-004ebd1a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ebbd0(short param_1)

{
  short *psVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined3 extraout_var;
  ushort uVar8;
  
  bVar2 = true;
  if (DAT_00537280 != (undefined2 *)0x0) {
    *DAT_00537280 = 1;
  }
  if (param_1 == 0) {
    uVar8 = 0;
    uVar4 = FUN_0043e83d();
    if ((short)uVar4 != 0) {
      do {
        psVar1 = &DAT_00537290 + uVar8;
        puVar5 = (undefined4 *)FUN_0045e716(DAT_00532d7a,*psVar1);
        if (puVar5 != (undefined4 *)0x0) {
          iVar6 = FUN_00417905(puVar5,(&DAT_00537260)[uVar8]);
          if (iVar6 != 0) {
            FUN_004201ff((&DAT_00537260)[uVar8]);
          }
        }
        uVar4 = FUN_004169b7(0);
        (&DAT_00537260)[uVar8] = uVar4;
        if (*psVar1 != 0) {
          FUN_0043f334(uVar8,*psVar1);
          *psVar1 = 0;
        }
        uVar8 = uVar8 + 1;
        uVar4 = FUN_0043e83d();
      } while (uVar8 < (ushort)uVar4);
    }
  }
  else {
    iVar6 = (int)param_1;
    psVar1 = (short *)(&DAT_0053728e + iVar6 * 2);
    puVar5 = (undefined4 *)FUN_0045e716(DAT_00532d7a,*psVar1);
    if (puVar5 != (undefined4 *)0x0) {
      iVar7 = FUN_00417905(puVar5,*(undefined4 *)(&DAT_0053725c + iVar6 * 4));
      if (iVar7 != 0) {
        FUN_004201ff(*(undefined4 *)(&DAT_0053725c + iVar6 * 4));
      }
    }
    uVar4 = FUN_004169b7(0);
    *(undefined4 *)(&DAT_0053725c + iVar6 * 4) = uVar4;
    if (*psVar1 != 0) {
      FUN_0043f334(param_1 - 1,*psVar1);
      *psVar1 = 0;
    }
  }
  uVar8 = 0;
  uVar4 = FUN_0043e83d();
  if ((short)uVar4 != 0) {
    do {
      bVar3 = FUN_0043ed86(uVar8);
      if (CONCAT31(extraout_var,bVar3) != 0) {
        bVar2 = false;
      }
      uVar8 = uVar8 + 1;
      uVar4 = FUN_0043e83d();
    } while (uVar8 < (ushort)uVar4);
  }
  if (bVar2) {
    FUN_00467d93(0);
  }
  _DAT_0052c25c = 0;
  return;
}


