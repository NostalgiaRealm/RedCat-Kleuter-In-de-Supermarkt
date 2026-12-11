
/* ==== FUN_004e3ed7 @ 004e3ed7 ==== 
 * signature: bool __stdcall FUN_004e3ed7(int * param_1)
 * body: 004e3ed7-004e3faa
 */

bool FUN_004e3ed7(int *param_1)

{
  char cVar1;
  int iVar2;
  int local_c;
  undefined4 local_8;
  short sStack_6;
  
  iVar2 = FUN_004e3ece(param_1);
  if (iVar2 == 3) {
    FUN_004e7518(param_1,0x3ea,1,&local_c,8);
    cVar1 = '\x01' - (local_c == 0);
  }
  else if (iVar2 == 4) {
    FUN_004e7518(param_1,0x7d3,1,&DAT_00536dbc,4);
    cVar1 = '\x01' - (DAT_00536dbc == 0);
  }
  else if (iVar2 == 8) {
    FUN_004e7518(param_1,0x1772,1,&DAT_00536dbc,4);
    iVar2 = DAT_00536dbc;
    if (DAT_00536dbc == 0x10) {
      FUN_004e7518(param_1,3,1,&DAT_00536dc8,4);
      sStack_6 = (short)((uint)DAT_00536dc8 >> 0x10);
    }
    if ((iVar2 == 0) || ((iVar2 == 0x10 && (sStack_6 == 0)))) {
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
    }
  }
  else {
    FUN_004e7518(param_1,3,1,&DAT_00536dc8,4);
    cVar1 = '\x01' - (DAT_00536dc8._2_2_ == 0);
  }
  return (bool)cVar1;
}


