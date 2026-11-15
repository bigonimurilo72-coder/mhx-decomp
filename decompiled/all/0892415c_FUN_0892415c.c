// FUN_0892415c @ 0892415c (size 2156)

int FUN_0892415c(undefined4 param_1,undefined1 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  switch(param_4) {
  case 0x10:
    iVar1 = FUN_08924c08(&DAT_08a27820,3,0);
    if ((iVar1 == 0) && (iVar2 = FUN_08925a60(&DAT_08a2b3d0,param_3,0x10), iVar2 != 0)) {
      FUN_08924a70(&DAT_08a27820,iVar2,*param_2,0,0,3,4);
    }
    break;
  case 0x11:
    iVar1 = FUN_08924c08(&DAT_08a27820,7,0);
    if ((iVar1 == 0) && (iVar2 = FUN_08925a60(&DAT_08a2b3d0,param_3,0x10), iVar2 != 0)) {
      FUN_08924a70(&DAT_08a27820,iVar2,*param_2,0,0,7,4);
      DAT_08a31e04 = param_3;
    }
    break;
  case 0x12:
    iVar1 = FUN_08924c08(&DAT_08a27820,8,0);
    if ((iVar1 == 0) && (iVar2 = FUN_08925a0c(&DAT_08a2b3d0,param_3,0x10), iVar2 != 0)) {
      FUN_08924a70(&DAT_08a27820,iVar2,*param_2,0,0,8,1);
      DAT_08a31e00 = param_3;
    }
    break;
  case 0x13:
    iVar1 = FUN_08924c08(&DAT_08a27820,9,0);
    if ((iVar1 == 0) && (iVar2 = FUN_08925a60(&DAT_08a2b3d0,param_3,0x10), iVar2 != 0)) {
      FUN_08924a70(&DAT_08a27820,iVar2,*param_2,0,0,9,4);
    }
    break;
  case 0x14:
    iVar1 = FUN_08924c08(&DAT_08a27820,10,
                         (uint)(byte)param_2[3] * 0x10000 + (uint)(byte)param_2[2] * 0x100 +
                         (uint)(byte)param_2[1]);
    if ((iVar1 == 0) && (iVar2 = FUN_08925a60(&DAT_08a2b3d0,param_3,0x10), iVar2 != 0)) {
      FUN_08924a70(&DAT_08a27820,iVar2,*param_2,
                   (uint)(byte)param_2[3] * 0x10000 + (uint)(byte)param_2[2] * 0x100 +
                   (uint)(byte)param_2[1],0,10,4);
    }
    break;
  case 0x15:
    iVar1 = FUN_08924c08(&DAT_08a27820,0xb,
                         (uint)(byte)param_2[3] * 0x10000 + (uint)(byte)param_2[2] * 0x100 +
                         (uint)(byte)param_2[1]);
    if ((iVar1 == 0) && (iVar2 = FUN_08925a60(&DAT_08a2b3d0,param_3,0x10), iVar2 != 0)) {
      FUN_08924a70(&DAT_08a27820,iVar2,*param_2,
                   (uint)(byte)param_2[3] * 0x10000 + (uint)(byte)param_2[2] * 0x100 +
                   (uint)(byte)param_2[1],0,0xb,4);
    }
    break;
  case 0x16:
    iVar1 = FUN_08924c08(&DAT_08a27820,0xc,
                         (uint)(byte)param_2[3] * 0x10000 + (uint)(byte)param_2[2] * 0x100 +
                         (uint)(byte)param_2[1]);
    if ((iVar1 == 0) && (iVar2 = FUN_08925a60(&DAT_08a2b3d0,param_3,0x10), iVar2 != 0)) {
      FUN_08924a70(&DAT_08a27820,iVar2,*param_2,
                   (uint)(byte)param_2[3] * 0x10000 + (uint)(byte)param_2[2] * 0x100 +
                   (uint)(byte)param_2[1],0,0xc,4);
    }
    break;
  case 0x17:
    iVar1 = FUN_08924c08(&DAT_08a27820,0xd,
                         (uint)(byte)param_2[3] * 0x10000 + (uint)(byte)param_2[2] * 0x100 +
                         (uint)(byte)param_2[1]);
    if ((iVar1 == 0) && (iVar2 = FUN_08925a60(&DAT_08a2b3d0,param_3,0x10), iVar2 != 0)) {
      FUN_08924a70(&DAT_08a27820,iVar2,*param_2,
                   (uint)(byte)param_2[3] * 0x10000 + (uint)(byte)param_2[2] * 0x100 +
                   (uint)(byte)param_2[1],0,0xd,4);
    }
    break;
  case 0x18:
    iVar1 = FUN_08924c08(&DAT_08a27820,0xe,
                         (uint)(byte)param_2[3] * 0x10000 + (uint)(byte)param_2[2] * 0x100 +
                         (uint)(byte)param_2[1]);
    if ((iVar1 == 0) && (iVar2 = FUN_08925a60(&DAT_08a2b3d0,param_3,0x10), iVar2 != 0)) {
      FUN_08924a70(&DAT_08a27820,iVar2,*param_2,
                   (uint)(byte)param_2[3] * 0x10000 + (uint)(byte)param_2[2] * 0x100 +
                   (uint)(byte)param_2[1],0,0xe,4);
    }
    break;
  case 0x19:
    iVar1 = FUN_08924c08(&DAT_08a27820,0xf,0);
    if ((iVar1 == 0) && (iVar2 = FUN_08925a60(&DAT_08a2b3d0,param_3,0x10), iVar2 != 0)) {
      FUN_08924a70(&DAT_08a27820,iVar2,*param_2,0,0,0xf,4);
    }
    break;
  case 0x1a:
    iVar1 = FUN_08924c08(&DAT_08a27820,0x10,0);
    if ((iVar1 == 0) && (iVar2 = FUN_08925a60(&DAT_08a2b3d0,param_3,0x10), iVar2 != 0)) {
      FUN_08924a70(&DAT_08a27820,iVar2,*param_2,0,0,0x10,4);
      DAT_08a34350 = param_3;
    }
    break;
  case 0x1b:
    iVar1 = FUN_08924c08(&DAT_08a27820,0x11,0);
    if ((iVar1 == 0) && (iVar2 = FUN_08925a60(&DAT_08a2b3d0,param_3,0x10), iVar2 != 0)) {
      FUN_08924a70(&DAT_08a27820,iVar2,*param_2,0,0,0x11,4);
    }
    break;
  case 0x40:
    iVar2 = FUN_08915fdc(&DAT_089f22e0,0,3);
    *(int *)(&DAT_089f22e0 + (uint)(byte)param_2[1] * 4) = DAT_089f24e0;
    iVar2 = iVar2 + DAT_089f24e0;
    DAT_089f24e0 = DAT_089f24e0 + (param_3 + 0xffU & 0xffffff00);
    FUN_08916e44(&DAT_089f22e0,(int)(char)param_2[1],param_3);
    break;
  case 0x41:
    iVar2 = FUN_08915fdc(&DAT_089f22e0,0,0);
    iVar2 = iVar2 + (uint)(byte)param_2[1] * 0x2000;
    FUN_089192e0((uint)(byte)param_2[1],iVar2);
    break;
  case 0x42:
    iVar2 = FUN_08915fdc(&DAT_089f22e0,0,1);
    iVar2 = iVar2 + (uint)(byte)param_2[1] * 0x2800;
    FUN_089192fc((uint)(byte)param_2[1],iVar2);
    break;
  case 0x43:
    iVar2 = FUN_08915fdc(&DAT_089f22e0,0,2);
    iVar1 = FUN_089192a8(param_2[1]);
    iVar2 = iVar2 + iVar1;
    break;
  case 0x44:
    iVar2 = FUN_08915fdc(&DAT_089f22e0,0,3);
    break;
  case 0x80:
    iVar2 = FUN_08923418(param_1,param_2,param_3,2);
    break;
  case 0x81:
    iVar2 = FUN_08923418(param_1,param_2,param_3,1);
    break;
  case 0x82:
    iVar2 = FUN_08923418(param_1,param_2,param_3,0);
    break;
  case 0x83:
    iVar2 = FUN_089234ac(param_1,param_2,param_3,4);
    break;
  case 0x84:
    iVar2 = FUN_089234ac(param_1,param_2,param_3,2);
    break;
  case 0x85:
    iVar2 = FUN_089234ac(param_1,param_2,param_3,1);
    break;
  case 0x86:
  case 0x8c:
  case 0x92:
  case 0x98:
  case 0xc0:
    iVar2 = FUN_089235a8(param_1,param_2,param_3,2);
    break;
  case 0x87:
  case 0x8d:
  case 0x93:
  case 0x99:
  case 0xc1:
    iVar2 = FUN_0892379c(param_1,param_2,param_3,4);
    break;
  case 0x88:
  case 0x8e:
  case 0x94:
  case 0x9a:
  case 0xc2:
    iVar2 = FUN_089235a8(param_1,param_2,param_3,1);
    break;
  case 0x89:
  case 0x8f:
  case 0x95:
  case 0x9b:
  case 0xc3:
    iVar2 = FUN_0892379c(param_1,param_2,param_3,2);
    break;
  case 0x8a:
  case 0x90:
  case 0x96:
  case 0x9c:
  case 0xc4:
    iVar2 = FUN_089235a8(param_1,param_2,param_3,0);
    break;
  case 0x8b:
  case 0x91:
  case 0x97:
  case 0x9d:
  case 0xc5:
    iVar2 = FUN_0892379c(param_1,param_2,param_3,1);
    break;
  case 0xa0:
  case 0xa1:
  case 0xa2:
  case 0xa3:
  case 0xa4:
  case 0xa5:
  case 0xa6:
  case 0xa7:
  case 0xa8:
  case 0xa9:
  case 0xaa:
  case 0xab:
  case 0xac:
  case 0xad:
  case 0xae:
  case 0xaf:
  case 0xb0:
  case 0xb1:
  case 0xb2:
  case 0xb3:
  case 0xb4:
  case 0xb5:
  case 0xb6:
  case 0xb7:
  case 0xb8:
  case 0xb9:
  case 0xba:
  case 0xbb:
  case 0xbc:
  case 0xbd:
  case 0xe0:
  case 0xe1:
  case 0xe2:
  case 0xe3:
  case 0xe4:
  case 0xe5:
    iVar2 = FUN_0892393c(param_1,param_2,param_3,4);
  }
  return iVar2;
}

