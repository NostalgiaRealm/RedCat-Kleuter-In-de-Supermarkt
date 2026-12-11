
/* ==== FUN_0047f74d @ 0047f74d ==== 
 * signature: undefined __stdcall FUN_0047f74d(short param_1, short param_2, undefined4 param_3, undefined * * param_4, char param_5)
 * body: 0047f74d-0047f81c
 */

void FUN_0047f74d(short param_1,short param_2,undefined4 param_3,undefined **param_4,char param_5)

{
  char cVar1;
  
  cVar1 = (char)param_3;
  switch(param_1) {
  case 0:
    FUN_0047f400(param_2,cVar1,(int *)param_4);
    break;
  case 1:
    FUN_0047f569(param_2,param_3,(int)param_4);
    break;
  case 2:
    FUN_0047f618(param_2,cVar1,param_4);
    break;
  case 3:
    FUN_0047f64c(param_2,cVar1,(int *)param_4);
    break;
  case 4:
    FUN_0047f6a6(param_2,cVar1,(int *)param_4);
    break;
  case 5:
    FUN_0047f6da(param_2,cVar1,param_4);
    break;
  case 6:
    FUN_0047f70e(param_2,param_3,param_4);
    break;
  case 7:
    FUN_00490958(param_2,cVar1,(int *)param_4);
    break;
  case 8:
    FUN_004908a8(param_2,cVar1,(int *)param_4,param_5);
    break;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
    FUN_0047f59e(param_1,param_2,cVar1,(uint *)param_4,param_5);
  }
  return;
}


