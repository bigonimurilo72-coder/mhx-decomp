// FUN_08920bf4 @ 08920bf4 (size 916)

int * FUN_08920bf4(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *local_20;
  
  local_20 = (int *)0x0;
  piVar2 = &DAT_089d4444 + param_1 * 0x54;
  if (*piVar2 == 1) {
    return piVar2;
  }
  iVar1 = FUN_089a5180("CsePspAtrac3DecodeThrd",FUN_089209cc,DAT_089d498c,0x8000,0,0);
  if (-1 < iVar1) {
    local_20 = piVar2;
    FUN_0898c634(piVar2,0,0x150);
    local_20[1] = iVar1;
    local_20[2] = -1;
    local_20[3] = 0;
    local_20[4] = 0;
    local_20[5] = 0;
    local_20[6] = 0;
    local_20[7] = 0;
    local_20[8] = param_1;
    local_20[9] = param_2;
    local_20[10] = 0;
    local_20[0xb] = 0;
    local_20[0xc] = 0;
    local_20[0xd] = 0;
    local_20[0xe] = 0;
    local_20[0xf] = 0;
    local_20[0x10] = 0;
    local_20[0x11] = 0;
    local_20[0x12] = 0;
    local_20[0x13] = 0;
    local_20[0x14] = 0;
    local_20[0x15] = 0;
    local_20[0x16] = 0;
    local_20[0x17] = 0;
    local_20[0x19] = 0;
    local_20[0x18] = 0;
    local_20[0x1a] = 0;
    local_20[0x1b] = 0x7f;
    local_20[0x1c] = (uint)(local_20[0x1b] << 0xf) / 0x7f;
    local_20[0x1d] = 0x40;
    local_20[0x1e] = 0;
    local_20[0x24] = 0;
    local_20[0x25] = param_4 / 2;
    local_20[0x20] = (uint)local_20[0x25] >> 2;
    local_20[0x1f] = local_20[0x20] + -0x40;
    local_20[0x21] = 0;
    local_20[0x22] = 0;
    local_20[0x23] = 0;
    local_20[0x26] = param_3;
    local_20[0x27] = param_3 + param_4 / 2;
    local_20[0x28] = 0;
    FUN_0898c634(local_20[0x26],0,local_20[0x25]);
    FUN_0898c634(local_20[0x27],0,local_20[0x25]);
    local_20[0x29] = 0;
    local_20[0x2a] = 0;
    local_20[0x2b] = 0;
    FUN_0898c634(local_20 + 0x2c,0,0x80);
    local_20[0x4c] = 0;
    local_20[0x4d] = 0;
    local_20[0x4e] = 0;
    local_20[0x4f] = 0;
    local_20[0x50] = 0;
    local_20[0x51] = 0;
    local_20[0x52] = 0;
    local_20[0x53] = 0;
    FUN_08983420(local_20[9],local_20[0x1c]);
    FUN_08983804(local_20[9],0);
    FUN_089833b0(local_20[9],0x40);
    iVar1 = FUN_089a5190(local_20[1],4,&local_20);
    if (iVar1 == 0) {
      *local_20 = 1;
      return local_20;
    }
  }
  return (int *)0x0;
}

