// FUN_0891bb80 @ 0891bb80 (size 84)

void FUN_0891bb80(uint param_1,undefined1 param_2)

{
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_c = 0;
  local_10 = 0x1000000a;
  if (param_1 != 0xff) {
    param_1 = param_1 & 0xf;
  }
  local_8 = CONCAT11(param_2,(char)param_1) & 0xffff7fff;
  FUN_0891b734(1,&local_10,0xc);
  return;
}

