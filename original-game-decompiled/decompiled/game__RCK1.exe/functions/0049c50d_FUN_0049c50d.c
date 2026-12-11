
/* ==== FUN_0049c50d @ 0049c50d ==== 
 * signature: undefined4 __stdcall FUN_0049c50d(LPCSTR param_1, int * param_2, undefined2 * param_3)
 * body: 0049c50d-0049c5df
 */

uint FUN_0049c50d(LPCSTR param_1,int *param_2,undefined2 *param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  short sVar8;
  undefined4 uVar9;
  _OFSTRUCT local_88;
  
  uVar1 = OpenFile(param_1,&local_88,0x40);
  if ((int)uVar1 < 0) {
    uVar1 = uVar1 & 0xffffff00;
  }
  else {
    uVar2 = _llseek(uVar1,0,2);
    _llseek(uVar1,0,0);
    puVar3 = (uint *)FUN_0050471d(uVar2,1);
    if (puVar3 == (uint *)0x0) {
      uVar1 = 0;
    }
    else {
      _lread(uVar1,(LPVOID)*puVar3,uVar2 & 0xffff);
      _lclose(uVar1);
      FUN_0049c264();
      iVar4 = FUN_004914c3();
      if (iVar4 == 0) {
        uVar1 = 0;
      }
      else {
        uVar9 = 0;
        sVar8 = 5;
        iVar7 = iVar4;
        uVar5 = FUN_0049c264();
        piVar6 = FUN_00491a11(uVar5,iVar7,puVar3,sVar8,uVar9);
        if (piVar6 == (int *)0x0) {
          uVar5 = FUN_0049c264();
          uVar1 = FUN_004914d5(uVar5,iVar4);
          uVar1 = uVar1 & 0xffffff00;
        }
        else {
          sVar8 = 0;
          uVar5 = FUN_0049c264();
          FUN_00491af9(uVar5,piVar6,sVar8);
          *param_3 = 1;
          uVar1 = CONCAT31((int3)((uint)param_3 >> 8),1);
          *param_2 = iVar4;
        }
      }
    }
  }
  return uVar1;
}


