
/* ==== FUN_100027a0 @ 100027a0 ==== 
 * signature: undefined __stdcall FUN_100027a0(int param_1, int * param_2)
 * body: 100027a0-10002924
 */

void FUN_100027a0(int param_1,int *param_2)

{
  bool bVar1;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  DWORD DVar5;
  DWORD local_310;
  char cStack_30c;
  undefined1 uStack_30b;
  undefined1 uStack_30a;
  undefined1 uStack_309;
  char local_208 [260];
  char local_104 [260];
  
  DVar5 = 0;
  local_310 = 0;
  bVar1 = false;
  DVar2 = FUN_10001f20(local_104,*(char **)(*(int *)(param_1 + 4) + 0x18),0x104);
  if ((DVar2 == 0) && (DVar2 = (**(code **)(*param_2 + 0x14))(param_2,local_208,0x104), DVar2 == 0))
  {
    uVar3 = FUN_10002760(local_104);
    if (uVar3 != 0) {
      iVar4 = FUN_100029c0(local_104);
      cStack_30c = (char)iVar4;
      if ((cStack_30c != '\0') && (iVar4 = FUN_100029c0(local_208), (char)iVar4 == cStack_30c)) {
        iVar4 = (**(code **)(*param_2 + 0x54))(param_2);
        if (iVar4 == 0) {
          uVar3 = FUN_10002760(local_208);
          if (uVar3 == 0) goto LAB_100028fb;
          uStack_30b = 0x3a;
          uStack_30a = 0x5c;
          uStack_309 = 0;
          DVar2 = FUN_10001de0(&cStack_30c,&cStack_30c,0x104);
          if (((DVar2 != 0) || (DVar2 = FUN_10002990(local_104,&cStack_30c), DVar2 != 0)) ||
             (DVar2 = FUN_10002990(local_208,local_104), DVar2 != 0)) goto LAB_10002900;
          DVar2 = FUN_10002990(&cStack_30c,local_208);
        }
        else {
          DVar2 = FUN_10002990(local_104,local_208);
        }
        if (DVar2 == 0) goto LAB_10002905;
        goto LAB_10002900;
      }
    }
LAB_100028fb:
    DVar2 = 0x80040389;
  }
LAB_10002900:
  bVar1 = true;
  DVar5 = DVar2;
LAB_10002905:
  if (bVar1) {
    local_310 = DVar5;
  }
  thunk_FUN_100035d0(local_310);
  return;
}


