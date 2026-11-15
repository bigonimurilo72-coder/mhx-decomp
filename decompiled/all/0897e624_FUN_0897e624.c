// FUN_0897e624 @ 0897e624 (size 416)

void FUN_0897e624(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  *param_2 = 0x53000001;
  param_2[1] = 0x5b3f8000;
  param_2[5] = 0xdf000032;
  param_2[6] = 0xe0ffffff;
  param_2[7] = 0xe1ffffff;
  if ((param_3 & 4) == 0) {
    param_2[4] = 0x1d000000;
  }
  else {
    param_2[4] = 0x1d000001;
  }
  if ((param_3 & 1) == 0) {
    param_2[8] = 0x21000000;
    param_2[0x13] = 0xe7000000;
  }
  else {
    param_2[8] = 0x21000001;
    param_2[0x13] = 0xe7000001;
  }
  if ((param_3 & 2) == 0) {
    param_2[9] = 0xdbff0000;
    param_2[10] = 0x22000000;
  }
  else {
    param_2[9] = 0xdbff2006;
    param_2[10] = 0x22000001;
  }
  if ((param_3 & 0x2000) == 0) {
    param_2[2] = 0x17000001;
  }
  else {
    param_2[2] = 0x17000000;
  }
  param_2[3] = 0x27000000;
  param_2[0xb] = 0x24000001;
  param_2[0xc] = 0xdcff0001;
  param_2[0xd] = 0xdd020000;
  param_2[0xe] = 0xc9000100;
  param_2[0xf] = 0xc6000101;
  param_2[0x10] = 0xc7000000;
  param_2[0x11] = 0x50000001;
  param_2[0x12] = 0x1e000001;
  param_2[0x13] = 0xe7000000;
  param_2[0x15] = 0x5d0000ff;
  param_2[0x14] = 0x5cffffff;
  param_2[0x16] = 0x1f000000;
  param_2[0x17] = 0xcf000000;
  param_2[0x18] = 0xcf700000;
  param_2[0x19] = 0xfee38e00;
  param_2[0x1a] = 0x48438000;
  param_2[0x1b] = 0x49438000;
  return;
}

