// FUN_08986428 @ 08986428 (size 152)

void FUN_08986428(uint param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int local_20;
  
  iVar4 = (param_1 & 0xffffe000) + 0x2000;
  if (iVar4 - param_1 < 0x1000) {
    iVar4 = (param_1 & 0xffffe000) + 0x4000;
  }
  puVar2 = (undefined4 *)FUN_089863c8(0x20,&local_20);
  *(undefined1 *)(local_20 + 0xc) = 1;
  uVar3 = FUN_08986308(iVar4);
  puVar1 = puVar2;
  *puVar2 = DAT_089c9e3c;
  DAT_089c9e3c = puVar1;
  puVar2[1] = uVar3;
  puVar2[2] = iVar4;
  puVar2[3] = 0;
  *(undefined1 *)(puVar2 + 4) = 1;
  return;
}

