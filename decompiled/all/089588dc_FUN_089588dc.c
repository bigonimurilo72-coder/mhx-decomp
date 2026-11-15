// FUN_089588dc @ 089588dc (size 1224)

void FUN_089588dc(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar4 = (uint)*(byte *)(param_1 + 0x25);
  if (uVar4 < 3) {
    fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      uVar2 = (uint)fVar5;
    }
    else {
      uVar2 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (10 < uVar2) {
      FUN_08963e5c(*(undefined4 *)(DAT_089f2a00 + 0x140),
                   *(undefined2 *)(&DAT_089c88fc + uVar4 * 0x20),0x8000000);
      FUN_08963ea4(*(undefined4 *)(DAT_089f2a00 + 0x140),
                   *(undefined2 *)(&DAT_089c88fe + (uint)*(byte *)(param_1 + 0x25) * 0x20),0x8000000
                  );
      uVar4 = 0;
      do {
        iVar1 = FUN_0880abc0(0x380);
        iVar3 = 0;
        if (iVar1 != 0) {
          FUN_0880ad38(iVar1);
          *(undefined **)(iVar1 + 0xb0) = &DAT_089ce5a0;
          iVar3 = iVar1;
        }
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0x68) = 3;
          *(undefined1 *)(iVar3 + 0x69) = 0xb;
          *(char *)(iVar3 + 0x6b) = (char)uVar4 + '\x06';
          *(char *)(iVar3 + 0x6a) = (char)(uVar4 % 3) + '\x02';
          iVar1 = (uint)*(byte *)(param_1 + 0x25) * 0x20;
          uVar6 = *(undefined4 *)(&DAT_089c8904 + iVar1);
          uVar7 = *(undefined4 *)(&DAT_089c8908 + iVar1);
          *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(&DAT_089c8900 + iVar1);
          *(undefined4 *)(iVar3 + 0x30) = uVar6;
          *(undefined4 *)(iVar3 + 0x34) = uVar7;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 6);
      uVar4 = FUN_08922efc(&DAT_08a27878);
      iVar3 = (uVar4 & 3) * 3;
      FUN_0894dd34((&DAT_089c88e0)[iVar3],&DAT_089c8900 + (uint)*(byte *)(param_1 + 0x25) * 0x20,0);
      FUN_0894dd34((&DAT_089c88e1)[iVar3],&DAT_089c8900 + (uint)*(byte *)(param_1 + 0x25) * 0x20,0);
      FUN_0894dd34((&DAT_089c88e2)[iVar3],&DAT_089c8900 + (uint)*(byte *)(param_1 + 0x25) * 0x20,0);
      FUN_0880462c(param_1,0x10070,&DAT_089c8900 + (uint)*(byte *)(param_1 + 0x25) * 0x20);
      FUN_08963e5c(*(undefined4 *)(DAT_089f2a00 + 0x140),
                   *(undefined2 *)(&DAT_089c890c + (uint)*(byte *)(param_1 + 0x25) * 0x20),0x8000000
                  );
      FUN_08963ea4(*(undefined4 *)(DAT_089f2a00 + 0x140),
                   *(undefined2 *)(&DAT_089c890e + (uint)*(byte *)(param_1 + 0x25) * 0x20),0x8000000
                  );
      uVar4 = 0;
      do {
        iVar1 = FUN_0880abc0(0x380);
        iVar3 = 0;
        if (iVar1 != 0) {
          FUN_0880ad38(iVar1);
          *(undefined **)(iVar1 + 0xb0) = &DAT_089ce5a0;
          iVar3 = iVar1;
        }
        if (iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0x68) = 3;
          *(undefined1 *)(iVar3 + 0x69) = 0xb;
          *(char *)(iVar3 + 0x6b) = (char)uVar4 + '\x06';
          *(char *)(iVar3 + 0x6a) = (char)(uVar4 % 3) + '\x02';
          iVar1 = (uint)*(byte *)(param_1 + 0x25) * 0x20;
          uVar6 = *(undefined4 *)(&DAT_089c8914 + iVar1);
          uVar7 = *(undefined4 *)(&DAT_089c8918 + iVar1);
          *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(&DAT_089c8910 + iVar1);
          *(undefined4 *)(iVar3 + 0x30) = uVar6;
          *(undefined4 *)(iVar3 + 0x34) = uVar7;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 6);
      uVar4 = FUN_08922efc(&DAT_08a27878);
      iVar3 = (uVar4 & 3) * 3;
      FUN_0894dd34((&DAT_089c88e0)[iVar3],&DAT_089c8910 + (uint)*(byte *)(param_1 + 0x25) * 0x20,0);
      FUN_0894dd34((&DAT_089c88e1)[iVar3],&DAT_089c8910 + (uint)*(byte *)(param_1 + 0x25) * 0x20,0);
      FUN_0894dd34((&DAT_089c88e2)[iVar3],&DAT_089c8910 + (uint)*(byte *)(param_1 + 0x25) * 0x20,0);
      FUN_0880462c(param_1,0x10070,&DAT_089c8910 + (uint)*(byte *)(param_1 + 0x25) * 0x20);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      uVar4 = (uint)*(byte *)(param_1 + 0x25);
    }
  }
  if (uVar4 == 3) {
    fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      uVar4 = (uint)fVar5;
    }
    else {
      uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (10 < uVar4) {
      FUN_088184e0(&DAT_089f2a00,0);
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  return;
}

