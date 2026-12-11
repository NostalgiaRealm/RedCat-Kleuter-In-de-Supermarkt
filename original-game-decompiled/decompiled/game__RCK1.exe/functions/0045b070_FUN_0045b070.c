
/* ==== FUN_0045b070 @ 0045b070 ==== 
 * signature: undefined __stdcall FUN_0045b070(undefined4 param_1, undefined4 param_2, undefined2 param_3, short param_4, short param_5)
 * body: 0045b070-0045b152
 */

void FUN_0045b070(undefined4 param_1,undefined4 param_2,undefined2 param_3,short param_4,
                 short param_5)

{
  bool bVar1;
  undefined2 uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  short sVar8;
  int local_124 [70];
  uint local_c;
  uint local_8;
  
  for (sVar8 = param_4; sVar8 <= param_5; sVar8 = sVar8 + 1) {
    local_8 = FUN_00416997(param_3,sVar8);
    iVar4 = FUN_00417827(local_8);
    if (((iVar4 != 0) && (*(char *)(iVar4 + 0xe) == '\x0f')) && ((*(byte *)(iVar4 + 0x25) & 1) != 0)
       ) {
      FUN_00417faa(local_8,8);
    }
  }
  bVar1 = true;
  do {
    if (param_5 < param_4) {
      return;
    }
    local_c = FUN_00416997(param_3,param_4);
    local_8 = local_c;
    piVar5 = (int *)FUN_00417827(local_c);
    if ((piVar5 != (int *)0x0) && (*(char *)((int)piVar5 + 0xe) != '\0')) {
      FUN_00417faa(local_8,10);
      cVar3 = FUN_0043636d();
      uVar2 = DAT_0052f748;
      if (cVar3 != '\0') {
        FUN_00417faa(local_c,0xf);
        DAT_0052f748 = uVar2;
        return;
      }
      uVar6 = FUN_004157a3(piVar5,0);
      if ((((char)uVar6 != '\0') &&
          (*(byte *)((int)piVar5 + 0xd) = *(byte *)((int)piVar5 + 0xd) | 2, bVar1)) &&
         (uVar7 = FUN_00415554(piVar5,local_8,local_124), (short)uVar7 != 0)) {
        bVar1 = false;
      }
    }
    param_4 = param_4 + 1;
  } while( true );
}


