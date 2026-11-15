// FUN_088578cc @ 088578cc (size 640)

void FUN_088578cc(int param_1)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = *(byte *)(param_1 + 0x25);
  if (bVar1 == 0) {
    *(undefined4 *)(param_1 + 0x48) = 0xc0800000;
    FUN_08804020(param_1);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    FUN_0880cfdc(param_1,0xfffffffd,1,0xfffffffe,2);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      *(undefined1 *)(param_1 + 0x25) = 2;
    }
  }
  else if (bVar1 < 2) {
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      *(undefined4 *)(param_1 + 0x44) = 0x40800000;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0xc0800000;
    }
    FUN_08804000(param_1);
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    FUN_0880cfdc(param_1,0xfffffffd,1,0xfffffffe,2);
    if ((*(ushort *)(param_1 + 0x14e) & 4) == 0) {
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(param_1 + 0x48) = 0xc0800000;
      FUN_08804020(param_1);
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
      FUN_0880cfdc(param_1,0xfffffffd,1,0xfffffffe,2);
      if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
        *(undefined1 *)(param_1 + 0x31d) = 0;
        *(undefined1 *)(param_1 + 0x24) = 5;
      }
      else {
        *(undefined1 *)(param_1 + 0x25) = 2;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x48) = 0x40800000;
      FUN_08804020(param_1);
      FUN_0880cfdc(param_1,0xfffffffd,1,0xfffffffe,2);
      if ((*(ushort *)(param_1 + 0x14e) & 1) != 0) {
        *(undefined1 *)(param_1 + 0x31d) = 0;
        *(undefined1 *)(param_1 + 0x24) = 5;
      }
    }
  }
  else if (bVar1 < 3) {
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      *(undefined4 *)(param_1 + 0x44) = 0x40800000;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0xc0800000;
    }
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    FUN_08804000(param_1);
    FUN_0880cfdc(param_1,0xfffffffd,1,0xfffffffe,2);
    if ((*(ushort *)(param_1 + 0x14e) & 4) == 0) {
      if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
        *(undefined1 *)(param_1 + 0x25) = 0;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x25) = 1;
    }
  }
  iVar2 = FUN_088041e8(0x41200000,param_1);
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  FUN_088073cc(param_1);
  return;
}

