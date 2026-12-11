
/* ==== FUN_0045eea6 @ 0045eea6 ==== 
 * signature: bool __stdcall FUN_0045eea6(int * param_1)
 * body: 0045eea6-0045eefa
 */

bool FUN_0045eea6(int *param_1)

{
  char cVar1;
  bool bVar2;
  uint local_8;
  
  cVar1 = FUN_0045ee80(param_1);
  if (cVar1 == '\0') {
    bVar2 = false;
  }
  else {
    bVar2 = FUN_004bbf9a(param_1);
    if (bVar2) {
      bVar2 = true;
    }
    else {
      FUN_004e0921(param_1,&local_8);
      bVar2 = false;
      if (local_8 != 0) {
        FUN_004e0bae(local_8);
        FUN_004e0719(local_8);
        bVar2 = FUN_004bbf9a(param_1);
      }
    }
  }
  return bVar2;
}


