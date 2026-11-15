// FUN_0892393c @ 0892393c (size 472)

int FUN_0892393c(undefined4 param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 unaff_s3;
  undefined4 unaff_s4;
  
  switch(*param_2) {
  case 0xa0:
  case 0xa3:
    unaff_s4 = 0;
    unaff_s3 = 4;
    break;
  case 0xa1:
  case 0xa4:
    unaff_s4 = 0;
    unaff_s3 = 2;
    break;
  case 0xa2:
  case 0xa5:
    unaff_s4 = 0;
    unaff_s3 = 1;
    break;
  case 0xa6:
  case 0xa7:
  case 0xe0:
  case 0xe1:
    unaff_s4 = 1;
    unaff_s3 = 4;
    break;
  case 0xa8:
  case 0xa9:
  case 0xe2:
  case 0xe3:
    unaff_s4 = 1;
    unaff_s3 = 2;
    break;
  case 0xaa:
  case 0xab:
  case 0xe4:
  case 0xe5:
    unaff_s4 = 1;
    unaff_s3 = 1;
    break;
  case 0xac:
  case 0xad:
    unaff_s4 = 2;
    unaff_s3 = 4;
    break;
  case 0xae:
  case 0xaf:
    unaff_s4 = 2;
    unaff_s3 = 2;
    break;
  case 0xb0:
  case 0xb1:
    unaff_s4 = 2;
    unaff_s3 = 1;
    break;
  case 0xb2:
  case 0xb3:
    unaff_s4 = 4;
    unaff_s3 = 4;
    break;
  case 0xb4:
  case 0xb5:
    unaff_s4 = 4;
    unaff_s3 = 2;
    break;
  case 0xb6:
  case 0xb7:
    unaff_s4 = 4;
    unaff_s3 = 1;
    break;
  case 0xb8:
  case 0xb9:
    unaff_s4 = 5;
    unaff_s3 = 4;
    break;
  case 0xba:
  case 0xbb:
    unaff_s4 = 5;
    unaff_s3 = 2;
    break;
  case 0xbc:
  case 0xbd:
    unaff_s4 = 5;
    unaff_s3 = 1;
  }
  iVar1 = FUN_08925354(&DAT_08a34370,unaff_s4,
                       (uint)(byte)param_2[3] * 0x10000 + (uint)(byte)param_2[2] * 0x100 +
                       (uint)(byte)param_2[1]);
  if (iVar1 == 0) {
    iVar1 = FUN_089249c8(unaff_s3);
    iVar1 = FUN_08922a44(iVar1 * 0x1cc + 0x8a30774,param_3,0x10);
    if (iVar1 != 0) {
      FUN_08925284(&DAT_08a34370,iVar1,param_2,unaff_s4,unaff_s3);
    }
    return iVar1;
  }
  return 0;
}

