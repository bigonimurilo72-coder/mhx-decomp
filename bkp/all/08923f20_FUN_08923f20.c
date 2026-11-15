// FUN_08923f20 @ 08923f20 (size 572)

void FUN_08923f20(undefined4 param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = 0;
  switch(*param_2) {
  case 0x80:
  case 0xa0:
    iVar1 = FUN_08980c78(&DAT_08a27a18,param_3,2,
                         (uint)(byte)param_2[3] * 0x10000 + (uint)(byte)param_2[2] * 0x100 +
                         (uint)(byte)param_2[1],1);
    param_3 = 0x14;
    break;
  case 0x81:
  case 0xa1:
    iVar1 = FUN_08980c78(&DAT_08a27a18,param_3,1,
                         (uint)(byte)param_2[3] * 0x10000 + (uint)(byte)param_2[2] * 0x100 +
                         (uint)(byte)param_2[1],1);
    param_3 = 0x12;
    break;
  case 0x82:
  case 0xa2:
    iVar1 = FUN_08980c78(&DAT_08a27a18,param_3,0,
                         (uint)(byte)param_2[3] * 0x10000 + (uint)(byte)param_2[2] * 0x100 +
                         (uint)(byte)param_2[1],1);
    param_3 = 0x11;
    break;
  case 0x83:
  case 0xa3:
    iVar1 = FUN_08980c78(&DAT_08a27a18,param_3,2,
                         (uint)(byte)param_2[3] * 0x10000 + (uint)(byte)param_2[2] * 0x100 +
                         (uint)(byte)param_2[1],2);
    param_3 = 4;
    break;
  case 0x84:
  case 0xa4:
    iVar1 = FUN_08980c78(&DAT_08a27a18,param_3,1,
                         (uint)(byte)param_2[3] * 0x10000 + (uint)(byte)param_2[2] * 0x100 +
                         (uint)(byte)param_2[1],2);
    param_3 = 2;
    break;
  case 0x85:
  case 0xa5:
    iVar1 = FUN_08980c78(&DAT_08a27a18,param_3,0,
                         (uint)(byte)param_2[3] * 0x10000 + (uint)(byte)param_2[2] * 0x100 +
                         (uint)(byte)param_2[1],2);
    param_3 = 1;
    break;
  case 0x92:
  case 0x93:
  case 0x94:
  case 0x95:
  case 0x96:
  case 0x97:
  case 0xb2:
  case 0xb3:
  case 0xb4:
  case 0xb5:
  case 0xb6:
  case 0xb7:
    FUN_0895a9fc();
    break;
  case 0x98:
  case 0x99:
  case 0x9a:
  case 0x9b:
  case 0x9c:
  case 0x9d:
  case 0xb8:
  case 0xb9:
  case 0xba:
  case 0xbb:
  case 0xbc:
  case 0xbd:
    FUN_0896b5a0();
  }
  if (iVar1 != 0) {
    FUN_08924a70(&DAT_08a27820,iVar1,*param_2,
                 (uint)(byte)param_2[3] * 0x10000 + (uint)(byte)param_2[2] * 0x100 +
                 (uint)(byte)param_2[1],*(undefined4 *)(param_2 + 0xc),0,param_3);
  }
  return;
}

