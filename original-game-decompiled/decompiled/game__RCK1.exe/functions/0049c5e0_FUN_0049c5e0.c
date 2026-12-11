
/* ==== FUN_0049c5e0 @ 0049c5e0 ==== 
 * signature: char __stdcall FUN_0049c5e0(int * param_1, byte * param_2, undefined4 * param_3)
 * body: 0049c5e0-0049c725
 */

char FUN_0049c5e0(int *param_1,byte *param_2,undefined4 *param_3)

{
  int *piVar1;
  FARPROC pFVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  byte local_110;
  CHAR local_10f [263];
  uint *local_8;
  
  if (param_3 == (undefined4 *)0x0) {
    FUN_004b9df2((char *)param_1[1],param_2,0x104);
    param_1[1] = param_1[1] + *param_2 + 1;
    bVar5 = *param_2 == 0;
LAB_0049c717:
    cVar4 = '\x01' - bVar5;
  }
  else {
    local_8 = (uint *)FUN_0050471d(0x14,3);
    if (local_8 != (uint *)0x0) {
      piVar1 = (int *)FUN_005050ac(local_8);
      if (piVar1 != (int *)0x0) {
        local_110 = 0;
        FUN_004b9df2(&DAT_0052a804,&local_110,0x104);
        FUN_004b9d2b((byte *)(param_1 + 2),&local_110,0x104);
        FUN_004b9d2b(&DAT_0052a800,&local_110,0x104);
        FUN_004b9d2b(param_2,&local_110,0x104);
        if (*(int *)((int)param_1 + 0x10e) == 0) {
          pFVar2 = GetProcAddress((HMODULE)*param_1,local_10f);
          *piVar1 = (int)pFVar2;
        }
        else {
          pFVar2 = GetProcAddress(*(HMODULE *)((int)param_1 + 0x112),
                                  s_ThunkGetXObjectProcAddress32_0052a7e0);
          if (pFVar2 == (FARPROC)0x0) {
            *piVar1 = 0;
          }
          else {
            iVar3 = (*pFVar2)(*param_1,local_10f);
            *piVar1 = iVar3;
          }
        }
        piVar1[1] = *param_1;
        piVar1[2] = *(int *)((int)param_1 + 0x10e);
        piVar1[3] = *(int *)((int)param_1 + 0x112);
        piVar1[4] = *(int *)(*(int *)((int)param_1 + 0x116) + 0xc);
        *(uint **)(*(int *)((int)param_1 + 0x116) + 0xc) = local_8;
        FUN_005050d2(local_8);
        bVar5 = local_8 == (uint *)0x0;
        *param_3 = local_8;
        goto LAB_0049c717;
      }
      FUN_0050472d(local_8);
    }
    cVar4 = '\0';
  }
  return cVar4;
}


