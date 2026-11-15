// FUN_0892379c @ 0892379c (size 416)

int FUN_0892379c(undefined4 param_1,byte *param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_2 < 0x87) {
switchD_089237f8_caseD_88:
    uVar2 = 6;
  }
  else {
    uVar2 = 6;
    switch(*param_2) {
    case 0x87:
    case 0xa7:
    case 0xc1:
    case 0xe1:
      uVar2 = 1;
      break;
    case 0x88:
    case 0x8a:
    case 0x8c:
    case 0x8e:
    case 0x90:
    case 0x92:
    case 0x94:
    case 0x96:
    case 0x98:
    case 0x9a:
    case 0x9c:
    case 0x9e:
    case 0x9f:
    case 0xa0:
    case 0xa1:
    case 0xa2:
    case 0xa3:
    case 0xa4:
    case 0xa5:
    case 0xa6:
    case 0xa8:
    case 0xaa:
    case 0xac:
    case 0xae:
    case 0xb0:
    case 0xb2:
    case 0xb4:
    case 0xb6:
    case 0xb8:
    case 0xba:
    case 0xbc:
    case 0xbe:
    case 0xbf:
    case 0xc0:
    case 0xc2:
    case 0xc4:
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
    case 0xe0:
    case 0xe2:
    case 0xe4:
      goto switchD_089237f8_caseD_88;
    case 0x89:
    case 0x8b:
    case 0xa9:
    case 0xab:
    case 0xc3:
    case 0xc5:
    case 0xe3:
    case 0xe5:
      uVar2 = 1;
      break;
    case 0x8d:
    case 0xad:
      uVar2 = 2;
      break;
    case 0x8f:
    case 0x91:
    case 0xaf:
    case 0xb1:
      uVar2 = 2;
      break;
    case 0x93:
    case 0xb3:
      uVar2 = 4;
      break;
    case 0x95:
    case 0x97:
    case 0xb5:
    case 0xb7:
      uVar2 = 4;
      break;
    case 0x99:
    case 0xb9:
      uVar2 = 5;
      break;
    case 0x9b:
    case 0x9d:
    case 0xbb:
    case 0xbd:
      uVar2 = 5;
    }
  }
  iVar1 = FUN_08924c08(&DAT_08a27820,uVar2,
                       (uint)param_2[3] * 0x10000 + (uint)param_2[2] * 0x100 + (uint)param_2[1]);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = FUN_089249c8(param_4);
  iVar1 = FUN_08922a44(iVar1 * 0x1cc + 0x8a30774,param_3,0x10);
  if (iVar1 != 0) {
    FUN_08924a70(&DAT_08a27820,iVar1,*param_2,
                 (uint)param_2[3] * 0x10000 + (uint)param_2[2] * 0x100 + (uint)param_2[1],
                 *(undefined4 *)(param_2 + 0xc),uVar2,param_4);
  }
  return iVar1;
}

