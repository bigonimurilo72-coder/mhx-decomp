// FUN_08901de4 @ 08901de4 (size 892)

void FUN_08901de4(int param_1)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  uVar4 = FUN_088078bc();
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      if ((uVar4 & 0x10) != 0) {
        if (*(short *)(param_1 + 0x66) == 0x4000) {
          *(undefined4 *)(param_1 + 0x44) = 0x40400000;
        }
        else {
          *(undefined4 *)(param_1 + 0x44) = 0xc0400000;
        }
        *(undefined4 *)(param_1 + 0x48) = 0x40200000;
        FUN_08804544(param_1,0x300b9);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 2) {
      FUN_08804000(param_1);
      FUN_088040d8(param_1);
      FUN_0880e1d0(param_1);
      *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
      if (*(float *)(param_1 + 0x48) < 0.0) {
        FUN_0880701c(param_1,0x1e,1,0x10);
      }
      if ((*(ushort *)(param_1 + 0x14e) & 4) != 0) {
        FUN_0880701c(param_1,0x25,1,0);
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
        FUN_0880701c(param_1,0x1f,1,0);
        FUN_0894dd34(0x22,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
        FUN_08804544(param_1,0x300b8);
        *(undefined1 *)(param_1 + 0x26) = 4;
      }
    }
    else if (bVar1 == 3) {
      if ((uVar4 & 0x100) == 0) {
        cVar2 = *(char *)(param_1 + 0xdb);
      }
      else {
        if (*(short *)(param_1 + 0x66) == 0x4000) {
          iVar5 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xf);
          iVar6 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x13);
          uVar3 = *(undefined2 *)(param_1 + 0x66);
          local_20 = *(undefined4 *)(iVar5 + 0x30);
          local_1c = *(undefined4 *)(iVar5 + 0x34);
          local_18 = *(undefined4 *)(iVar5 + 0x38);
        }
        else {
          iVar5 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xc);
          iVar6 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),4);
          uVar3 = *(undefined2 *)(param_1 + 0x66);
          local_20 = *(undefined4 *)(iVar5 + 0x30);
          local_1c = *(undefined4 *)(iVar5 + 0x34);
          local_18 = *(undefined4 *)(iVar5 + 0x38);
        }
        FUN_0894dd34(0x24,&local_20,uVar3);
        local_20 = *(undefined4 *)(iVar6 + 0x30);
        local_1c = *(undefined4 *)(iVar6 + 0x34);
        local_18 = *(undefined4 *)(iVar6 + 0x38);
        FUN_0894dd34(0x24,&local_20,*(undefined2 *)(param_1 + 0x66));
        FUN_08804544(param_1,0x300b8);
        cVar2 = *(char *)(param_1 + 0xdb);
      }
      if (cVar2 != '\0') {
        FUN_0880701c(param_1,0x1d,0,0);
        *(ushort *)(param_1 + 0x66) = *(ushort *)(param_1 + 0x66) ^ 0x8000;
        *(float *)(param_1 + 0x44) = -*(float *)(param_1 + 0x44);
        *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 0x26) = 2;
      }
    }
    else if (bVar1 == 4) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        *(undefined1 *)(param_1 + 0xe4) = 10;
        *(undefined1 *)(param_1 + 0x25) = 0;
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
    }
    else {
      FUN_0880da90(0x41500000,0x41500000,0,0,0,0,0,param_1,param_1 + 0x14c);
      FUN_0880701c(param_1,0x1c,1,0);
      uVar4 = FUN_08922efc(&DAT_08a27878);
      if ((uVar4 & 1) == 0) {
        FUN_08804544(param_1,0x300b7);
        cVar2 = *(char *)(param_1 + 0x26);
      }
      else {
        FUN_08804544(param_1,0x300b6);
        cVar2 = *(char *)(param_1 + 0x26);
      }
      *(char *)(param_1 + 0x26) = cVar2 + '\x01';
    }
  }
  return;
}

