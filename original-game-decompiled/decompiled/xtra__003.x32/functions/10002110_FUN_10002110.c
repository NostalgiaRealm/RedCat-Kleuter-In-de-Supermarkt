
/* ==== FUN_10002110 @ 10002110 ==== 
 * signature: HRESULT __stdcall FUN_10002110(LPCSTR param_1, char * param_2, undefined1 * param_3, undefined4 * param_4)
 * body: 10002110-100022a2
 */

HRESULT FUN_10002110(LPCSTR param_1,char *param_2,undefined1 *param_3,undefined4 *param_4)

{
  char cVar1;
  HRESULT HVar2;
  HWND pHVar3;
  uint uVar4;
  uint uVar5;
  int *unaff_EBX;
  char *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  int *local_454;
  int *local_450;
  uint auStack_44c [5];
  undefined4 uStack_438;
  undefined4 uStack_434;
  char acStack_30c [260];
  WCHAR aWStack_208 [260];
  
  local_454 = (int *)0x0;
  local_450 = (int *)0x0;
  *param_2 = '\0';
  HVar2 = CoCreateInstance((IID *)&DAT_10010860,(LPUNKNOWN)0x0,1,(IID *)&DAT_100108c0,&local_454);
  if ((-1 < HVar2) &&
     (HVar2 = (**(code **)*local_454)(local_454,&DAT_10010bb0,&local_450), -1 < HVar2)) {
    MultiByteToWideChar(0,0,param_1,-1,aWStack_208,0x104);
    HVar2 = (**(code **)(*local_450 + 0x14))(local_450,aWStack_208,0);
    if (-1 < HVar2) {
      uVar8 = 3;
      pHVar3 = GetActiveWindow();
      HVar2 = (**(code **)(*local_454 + 0x4c))(local_454,pHVar3,uVar8);
      if ((-1 < HVar2) &&
         (HVar2 = (**(code **)(*local_454 + 0xc))(local_454,acStack_30c,0x104,auStack_44c,2),
         -1 < HVar2)) {
        uVar4 = 0xffffffff;
        pcVar6 = acStack_30c;
        do {
          pcVar7 = pcVar6;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar7 = pcVar6 + 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar7;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        pcVar6 = pcVar7 + -uVar4;
        for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)param_2 = *(undefined4 *)pcVar6;
          pcVar6 = pcVar6 + 4;
          param_2 = param_2 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *param_2 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          param_2 = param_2 + 1;
        }
        if (param_4 != (undefined4 *)0x0) {
          *param_4 = uStack_438;
          param_4[1] = uStack_434;
        }
        if (param_3 != (undefined1 *)0x0) {
          *param_3 = (char)((auStack_44c[0] & 0x10) >> 4);
        }
        (**(code **)(*local_450 + 8))(local_450);
        local_454 = (int *)0x0;
        (**(code **)(*unaff_EBX + 8))(unaff_EBX);
        return 0;
      }
    }
  }
  if (local_450 != (int *)0x0) {
    (**(code **)(*local_450 + 8))(local_450);
  }
  if (local_454 != (int *)0x0) {
    (**(code **)(*local_454 + 8))(local_454);
  }
  *param_2 = '\0';
  return HVar2;
}


