// FUN_088f77b4 @ 088f77b4 (size 1264)

void FUN_088f77b4(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  float fVar5;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  uVar4 = (uint)*(byte *)(param_1 + 0x26);
  if (uVar4 < 0x32) {
    if (uVar4 < 0x20) {
      switch(uVar4) {
      case 0:
        if ((DAT_08a27858 & 4) == 0) {
          *(undefined1 *)(param_1 + 0x26) = 10;
        }
        else {
          *(undefined1 *)(param_1 + 0x26) = 10;
        }
        break;
      case 10:
        if (*(float *)(DAT_08a27a00 + 0x30) <= 400.0) {
          *(char *)(param_1 + 0x26) = (char)((int)(uVar4 * 4) >> 2) + '\x01';
          iVar1 = FUN_08955450(2);
          *(int *)(param_1 + 0xa0) = iVar1;
          if (iVar1 != 0) {
            *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(iVar1 + 8);
          }
        }
        break;
      case 0xb:
        if ((DAT_08a27858 & 2) != 0) {
          *(undefined1 *)(param_1 + 0x26) = 0x14;
        }
        break;
      case 0x14:
        iVar2 = FUN_088052c8(0x140);
        iVar1 = 0;
        if (iVar2 != 0) {
          FUN_088074ac(iVar2);
          *(undefined **)(iVar2 + 0xb0) = &DAT_089ce190;
          iVar1 = iVar2;
        }
        if (iVar1 == 0) {
          cVar3 = *(char *)(param_1 + 0x26);
        }
        else {
          *(int *)(iVar1 + 0x70) = param_1;
          *(undefined4 *)(iVar1 + 0x74) = *(undefined4 *)(param_1 + 8);
          cVar3 = *(char *)(param_1 + 0x26);
        }
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(char *)(param_1 + 0x26) = cVar3 + '\x01';
        break;
      case 0x15:
        fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
        *(float *)(param_1 + 0x10) = fVar5;
        if (fVar5 < 2.1474836e+09) {
          uVar4 = (uint)fVar5;
        }
        else {
          uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
        }
        if (0x1e < uVar4) {
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined1 *)(param_1 + 0x26) = 0x1e;
        }
        break;
      case 0x1e:
        local_30 = 0x456bf000;
        local_2c = 0x43e80000;
        local_28 = 0;
        FUN_0894d068(0xac,&local_30,0);
        local_2c = 0x43e80000;
        local_30 = 0x45679000;
        local_28 = 0;
        FUN_0894d068(0xac,&local_30,0);
        *(ushort *)(param_1 + 0xae) = *(ushort *)(param_1 + 0xae) | 0x80;
        FUN_08963ea4(*(undefined4 *)(DAT_089f2a00 + 0x140),0x93,0x8000000);
        FUN_08804544(param_1,0x1008b);
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        break;
      case 0x1f:
        fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
        *(float *)(param_1 + 0x10) = fVar5;
        if (fVar5 < 2.1474836e+09) {
          uVar4 = (uint)fVar5;
        }
        else {
          uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
        }
        if (0x1e < uVar4) {
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined1 *)(param_1 + 0x26) = 0x32;
        }
      }
    }
switchD_088f7804_caseD_1:
    return;
  }
  if (99 < uVar4) {
    switch(uVar4) {
    case 100:
      *(undefined2 *)(param_1 + 0x314) = 0;
      FUN_0881e8ac(&DAT_08a323e0,param_1);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      return;
    case 0x65:
      *(undefined2 *)(param_1 + 0x314) = 0x20;
      FUN_0881e8ac(&DAT_08a323e0,param_1);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      return;
    case 0x66:
      if (DAT_08a3240a != DAT_08a32408) {
        return;
      }
      *(undefined1 *)(param_1 + 0x26) = 0x6e;
      return;
    default:
      return;
    case 0x6e:
      iVar1 = *(int *)(param_1 + 0x78);
      if (iVar1 == 0) {
        iVar1 = *(int *)(param_1 + 0x80);
      }
      else if (*(int *)(param_1 + 0x7c) == *(int *)(iVar1 + 8)) {
        *(uint *)(iVar1 + 0x78) = *(uint *)(iVar1 + 0x78) | 8;
        iVar1 = *(int *)(param_1 + 0x80);
      }
      else {
        iVar1 = *(int *)(param_1 + 0x80);
      }
      if (iVar1 == 0) {
        iVar1 = *(int *)(param_1 + 0x70);
      }
      else if (*(int *)(param_1 + 0x84) == *(int *)(iVar1 + 8)) {
        *(uint *)(iVar1 + 0x78) = *(uint *)(iVar1 + 0x78) | 8;
        iVar1 = *(int *)(param_1 + 0x70);
      }
      else {
        iVar1 = *(int *)(param_1 + 0x70);
      }
      if (iVar1 == 0) {
        cVar3 = *(char *)(param_1 + 0x26);
      }
      else if (*(int *)(param_1 + 0x74) == *(int *)(iVar1 + 8)) {
        *(uint *)(iVar1 + 0x78) = *(uint *)(iVar1 + 0x78) & 0xfffffffb;
        cVar3 = *(char *)(param_1 + 0x26);
      }
      else {
        cVar3 = *(char *)(param_1 + 0x26);
      }
      *(char *)(param_1 + 0x26) = cVar3 + '\x01';
      return;
    case 0x6f:
      goto switchD_088f7850_caseD_6f;
    case 0x78:
      DAT_08a27858 = DAT_08a27858 | 4;
      FUN_0883fe98(DAT_08a27a00);
      FUN_08916a9c(&DAT_089f22e0,1,0x10,1);
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      return;
    }
  }
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(uVar4) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    break;
  case 4:
    FUN_0880701c(param_1,0x1c,1,0x10);
    FUN_08804544(param_1,0x1005f);
    *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
    break;
  case 5:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x27) = 0x1e;
    }
    break;
  case 0xe:
    FUN_0880701c(param_1,0x16,1,0x10);
    *(undefined4 *)(param_1 + 0x48) = 0x40028f5c;
    *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
    FUN_08804544(param_1,0x300e5);
    cVar3 = *(char *)(param_1 + 0x31e);
    goto LAB_088f44b4;
  case 0xf:
    iVar1 = FUN_088078bc(param_1);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x31c) = 0;
      FUN_0880dbfc(0x41940000,0x418c0000,0xc1940000,0,0,0,param_1,param_1 + 0x2c4);
      *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
    }
    break;
  case 0x10:
    uVar4 = FUN_088078bc(param_1);
    if ((uVar4 & 0x10) == 0) {
      cVar3 = *(char *)(param_1 + 0xdb);
    }
    else {
      FUN_08804020(param_1);
      cVar3 = *(char *)(param_1 + 0xdb);
    }
    if (cVar3 == '\0') {
      cVar3 = *(char *)(param_1 + 0x31e);
      goto LAB_088f44b4;
    }
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x25) = 4;
    break;
  default:
    goto switchD_088f7804_caseD_1;
  }
  cVar3 = *(char *)(param_1 + 0x31e);
LAB_088f44b4:
  if ((cVar3 != '\0') && (*(char *)(param_1 + 0x31c) == '\v')) {
    *(undefined1 *)(param_1 + 0x31c) = 0;
  }
  return;
switchD_088f7850_caseD_6f:
  iVar1 = *(int *)(param_1 + 0x78);
  if (iVar1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x7c) != *(int *)(iVar1 + 8)) {
    return;
  }
  if ((*(uint *)(iVar1 + 0x78) & 8) != 0) {
    return;
  }
  if (*(int *)(param_1 + 0x80) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x84) != *(int *)(*(int *)(param_1 + 0x80) + 8)) {
    return;
  }
  *(undefined1 *)(param_1 + 0x26) = 0x78;
  return;
}

