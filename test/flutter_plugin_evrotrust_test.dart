import 'package:flutter_test/flutter_test.dart';
import 'package:flutter_plugin_evrotrust/flutter_plugin_evrotrust.dart';
import 'package:flutter_plugin_evrotrust/flutter_plugin_evrotrust_platform_interface.dart';
import 'package:flutter_plugin_evrotrust/flutter_plugin_evrotrust_method_channel.dart';
import 'package:plugin_platform_interface/plugin_platform_interface.dart';

class MockFlutterPluginEvrotrustPlatform
    with MockPlatformInterfaceMixin
    implements FlutterPluginEvrotrustPlatform {
  @override
  Future<String?> getPlatformVersion() => Future.value('42');

  @override
  Future<String?> startIdentification(String code) {
    // TODO: implement startIdentification
    throw UnimplementedError();
  }
}

void main() {
  final FlutterPluginEvrotrustPlatform initialPlatform =
      FlutterPluginEvrotrustPlatform.instance;

  test('$MethodChannelFlutterPluginEvrotrust is the default instance', () {
    expect(
      initialPlatform,
      isInstanceOf<MethodChannelFlutterPluginEvrotrust>(),
    );
  });

  test('getPlatformVersion', () async {
    FlutterPluginEvrotrust flutterPluginEvrotrustPlugin =
        FlutterPluginEvrotrust();
    MockFlutterPluginEvrotrustPlatform fakePlatform =
        MockFlutterPluginEvrotrustPlatform();
    FlutterPluginEvrotrustPlatform.instance = fakePlatform;

    expect(await flutterPluginEvrotrustPlugin.getPlatformVersion(), '42');
  });
}
