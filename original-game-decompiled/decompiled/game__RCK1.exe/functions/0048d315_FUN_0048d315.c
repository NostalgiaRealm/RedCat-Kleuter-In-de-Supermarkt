
/* ==== FUN_0048d315 @ 0048d315 ==== 
 * signature: undefined1 __stdcall FUN_0048d315(int * param_1, short param_2)
 * body: 0048d315-0048d3b8
 */

undefined1 FUN_0048d315(int *param_1,short param_2)

{
  int *piVar1;
  short sVar2;
  bool bVar3;
  char cVar4;
  int local_14;
  undefined4 local_10;
  uint *local_c;
  undefined1 local_5;
  
  local_5 = 1;
  sVar2 = *(short *)(*param_1 + 8);
  if (param_2 == 0x2d2) {
    if ((short)DAT_00535d0a == 2) {
      cVar4 = '\0';
      piVar1 = (int *)(*DAT_00535cfa + -8 + DAT_00535d02);
      if (*piVar1 == 1) {
        local_c = (uint *)piVar1[1];
        cVar4 = '\x01';
      }
      else {
        bVar3 = FUN_004827d7(piVar1,(int *)&local_c);
        if (!bVar3) {
          return local_5;
        }
      }
      local_10 = FUN_0049a4ee((char *)-(int)sVar2,'\0',local_c,cVar4);
      local_14 = 4;
      FUN_00483e1a(&local_14);
    }
    else {
      FUN_004825fe(0x19);
    }
  }
  else {
    local_5 = 0;
  }
  return local_5;
}


