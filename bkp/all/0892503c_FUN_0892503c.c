// FUN_0892503c @ 0892503c (size 128)

undefined4
FUN_0892503c(undefined4 param_1,int param_2,undefined4 param_3,undefined1 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  *(undefined4 *)(param_2 + 4) = param_3;
  switch(param_4) {
  case 0xc0:
  case 0xc1:
  case 0xc2:
  case 0xc3:
  case 0xc4:
  case 0xc5:
  case 0xe0:
  case 0xe1:
  case 0xe2:
  case 0xe3:
  case 0xe4:
  case 0xe5:
    *(char *)(param_2 + 0xd) = (char)param_6;
    *(char *)(param_2 + 0xe) = (char)((uint)param_6 >> 8);
    *(char *)(param_2 + 0xf) = (char)((uint)param_6 >> 0x10);
    return 1;
  case 0xc6:
  case 199:
  case 200:
  case 0xc9:
  case 0xca:
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
  case 0xcf:
  case 0xd0:
  case 0xd1:
  case 0xd2:
  case 0xd3:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xd7:
  case 0xd8:
  case 0xd9:
  case 0xda:
  case 0xdb:
  case 0xdc:
  case 0xdd:
  case 0xde:
  case 0xdf:
  }
  *(char *)(param_2 + 0xd) = (char)param_5;
  *(char *)(param_2 + 0xe) = (char)((uint)param_5 >> 8);
  *(char *)(param_2 + 0xf) = (char)((uint)param_5 >> 0x10);
  return 1;
}

