
/* ==== f33 @ 100110a6 ==== 
 * signature: undefined4 __stdcall f33(uint param_1)
 * body: 100110a6-10011414
 */

undefined4 f33(uint param_1)

{
  char cVar1;
  char *pcVar2;
  HANDLE hObject;
  size_t _Count;
  DWORD DVar3;
  DWORD DVar4;
  void *this;
  void *this_00;
  void *this_01;
  char *pcVar5;
  char *pcVar6;
  HANDLE hObject_00;
  CHAR local_550 [512];
  char local_350 [256];
  byte local_250 [256];
  CHAR local_150 [256];
  char local_50 [32];
  byte local_30 [32];
  HANDLE local_10;
  char *local_c;
  byte local_5;
  
                    /* 0x110a6  39  f33 */
  local_c = FUN_1000c972((char *)(DAT_10024b60 + 2));
  local_c = FUN_1000c972(local_c);
  local_c = FUN_1000c972(local_c);
  local_c = FUN_1000c972(local_c);
  FUN_1000c6f2((int *)&local_c,1);
  local_c = FUN_10011eb0((char *)local_250,local_c);
  local_c = FUN_10011eb0((char *)local_250,local_c);
  local_c = FUN_10011eb0((char *)local_250,local_c);
  pcVar2 = FUN_10011eb0((char *)local_250,*(char **)(param_1 + 0x20));
  local_5 = FUN_1001810a(this,local_250);
  pcVar2 = FUN_10011eb0(local_50,pcVar2);
  pcVar2 = FUN_10011eb0(local_350,pcVar2);
  if (*local_c == ' ') {
    hObject_00 = (HANDLE)0x0;
    hObject = (HANDLE)FUN_1001383c(local_350,0,0);
    local_10 = hObject;
    if ((int)hObject < 0) {
      wsprintfA(local_550,*(LPCSTR *)(DAT_10025758 + 0x68),local_350);
      FUN_1000bf2c(local_550);
      *(undefined4 *)(DAT_10024f6c + 0x24) = 1;
      return 0;
    }
    local_150[0] = '\0';
    param_1 = CONCAT13(local_5,(undefined3)param_1) & 0x1ffffff;
    if ((local_5 & 1) != 0) {
      FUN_10015002(local_150,local_350);
      hObject_00 = (HANDLE)FUN_1001383c(local_150,1,1);
      if ((int)hObject_00 < 0) {
        CloseHandle(hObject);
LAB_1001132f:
        FUN_1000bf2c(*(char **)(DAT_10025758 + 8));
        *(undefined1 *)(DAT_10024f6c + 0x28) = 1;
        return 0;
      }
    }
    wsprintfA(local_550,&DAT_10021e44,hObject,hObject_00,local_150);
    _Count = lstrlenA(local_550);
    _strncpy(local_c,local_550,_Count);
  }
  else {
    pcVar2 = FUN_10011eb0((char *)local_30,pcVar2);
    local_10 = (HANDLE)FUN_1001807f(this_00,local_30);
    pcVar2 = FUN_10011eb0((char *)local_30,pcVar2);
    hObject_00 = (HANDLE)FUN_1001807f(this_01,local_30);
    FUN_10011eb0(local_150,pcVar2);
    param_1 = CONCAT13(local_5,(undefined3)param_1) & 0x1ffffff;
    if ((local_5 & 1) != 0) {
      FUN_10011ab8(local_50,DAT_100254d4);
      lstrcatA(DAT_100254d4,&DAT_100213d0);
      DVar3 = lstrlenA(DAT_100254d4);
      DVar4 = FileWrite(hObject_00,DAT_100254d4,DVar3);
      if (DVar4 != DVar3) {
        CloseHandle(local_10);
        CloseHandle(hObject_00);
        goto LAB_1001132f;
      }
    }
  }
  DVar3 = FUN_100138b7(local_10,DAT_100254d4,0x40);
  if ((int)DVar3 < 1) {
    CloseHandle(local_10);
    if (param_1._3_1_ != '\0') {
      CloseHandle(hObject_00);
    }
    *local_c = ' ';
    if (param_1._3_1_ != '\0') {
      FUN_100124c7(local_350,local_150,(ushort)((byte)~local_5 >> 1 & 1));
    }
    return 0;
  }
  DAT_100254d4[DVar3] = '\0';
  pcVar2 = DAT_100254d4;
  while( true ) {
    cVar1 = *pcVar2;
    pcVar5 = pcVar2;
    while (((cVar1 != '\0' && (cVar1 != '\r')) && (cVar1 != '\n'))) {
      pcVar6 = pcVar5 + 1;
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar6;
    }
    if (*pcVar5 != '\0') break;
    pcVar2 = pcVar2 + DVar3;
    DVar3 = FUN_100138b7(local_10,pcVar2,0x40);
    pcVar2[DVar3] = '\0';
    pcVar6 = pcVar5;
    if ((int)DVar3 < 1) {
LAB_100113a2:
      FUN_10013901(local_10,(LONG)(pcVar6 + (-DVar3 - (int)pcVar2)),1);
      FUN_10011b3b(local_50,DAT_100254d4);
      return 1;
    }
  }
  *pcVar5 = '\0';
  cVar1 = pcVar5[1];
  pcVar6 = pcVar5 + 1;
  if (cVar1 == '\0') {
    DVar4 = FUN_100138b7(local_10,(LPVOID)((int)&param_1 + 2),1);
    if ((DVar4 == 1) && (param_1._2_1_ != '\n')) {
      pcVar6 = pcVar5;
    }
  }
  else if ((cVar1 == '\r') || (cVar1 == '\n')) {
    pcVar6 = pcVar5 + 2;
  }
  goto LAB_100113a2;
}


