// FUN_08829f28 @ 08829f28 (size 380)

void FUN_08829f28(undefined1 *param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  short *psVar4;
  code *pcVar5;
  undefined8 uVar6;
  int aiStack_30 [8];
  
  if (((((DAT_08a32130 & 8) != 0) || ((DAT_08a32130 & 1) != 0)) || ((DAT_08a32130 & 0x3000) != 0))
     && (((param_1[0x25] != '\x03' && (param_1[0x26] == '\0')) && ((char)param_1[0x79] < '\0')))) {
    *param_1 = 3;
    *(undefined4 *)(param_1 + 0x124) = 6;
    uVar6 = FUN_0898bf8c(param_1[0x7a]);
    uVar6 = FUN_089929a4((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),DAT_089ada28,DAT_089ada2c);
    sVar1 = FUN_08993078((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    FUN_08916bfc(&DAT_089f22e0,0,0xc,(int)sVar1,(int)DAT_089f24e4);
    FUN_0891740c(&DAT_089f22e0,0,1,0xc);
    FUN_0891740c(&DAT_089f22e0,0,2,0xc);
    FUN_0891740c(&DAT_089f22e0,0,3,0xc);
    FUN_089165dc(&DAT_089f22e0,5);
  }
  FUN_0898c5f4(aiStack_30,&DAT_089ada04,0x20);
  uVar2 = (uint)(byte)param_1[0x25];
  iVar3 = (int)*(short *)((int)aiStack_30 + (uVar2 * 4 + 1) * 2);
  param_1 = param_1 + (short)aiStack_30[uVar2 * 2];
  pcVar5 = (code *)aiStack_30[uVar2 * 2 + 1];
  if (iVar3 != 0) {
    psVar4 = (short *)(*(int *)(param_1 + (int)pcVar5) + iVar3 * 8);
    pcVar5 = *(code **)(psVar4 + 2);
    param_1 = param_1 + *psVar4;
  }
  (*pcVar5)(param_1);
  return;
}

