// FUN_0891bc80 @ 0891bc80 (size 76)

void FUN_0891bc80(int param_1)

{
  byte bVar1;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_c = 0;
  local_10 = 0x1000000c;
  bVar1 = (byte)param_1;
  if (param_1 != 0xff) {
    bVar1 = bVar1 & 0xf;
  }
  local_8 = (uint)bVar1;
  FUN_0891b734(1,&local_10,0xc);
  return;
}

