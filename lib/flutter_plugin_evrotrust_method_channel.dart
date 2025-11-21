import 'package:flutter/foundation.dart';
import 'package:flutter/services.dart';

import 'flutter_plugin_evrotrust_platform_interface.dart';

/// An implementation of [FlutterPluginEvrotrustPlatform] that uses method channels.
class MethodChannelFlutterPluginEvrotrust
    extends FlutterPluginEvrotrustPlatform {
  /// The method channel used to interact with the native platform.
  @visibleForTesting
  final methodChannel = const MethodChannel('flutter_plugin_evrotrust');

  // static Future<void> initialize({
  //   required String environment, // e.g. "prod" / "test"
  // }) async {
  //   await _channel.invokeMethod('initialize', {
  //     'environment': environment,
  //   });
  // }

  @override
  Future<String?> getPlatformVersion() async {
    final version = await methodChannel.invokeMethod<String>(
      'getPlatformVersion',
    );
    return version;
  }

  @override
  Future<String?> startIdentification(String code) async {
    final version = await methodChannel.invokeMethod<String>(
      'startIdentification',
      {"code": code},
    );
    return version;
  }
}
