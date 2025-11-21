package com.digitsapiens.flutter_plugin_evrotrust

import android.app.Activity;
import android.util.Log;

import androidx.annotation.NonNull;

import com.evrotrust.sdk.EvrotrustSDK
import com.evrotrust.sdk.EvrotrustConstants

import io.flutter.embedding.engine.plugins.FlutterPlugin
import io.flutter.plugin.common.MethodCall
import io.flutter.plugin.common.MethodChannel
import io.flutter.plugin.common.MethodChannel.MethodCallHandler
import io.flutter.plugin.common.MethodChannel.Result

/** FlutterPluginEvrotrustPlugin */
class FlutterPluginEvrotrustPlugin :
    FlutterPlugin,
    MethodCallHandler {
    // The MethodChannel that will the communication between Flutter and native Android
    //
    // This local reference serves to register the plugin with the Flutter Engine and unregister it
    // when the Flutter Engine is detached from the Activity
    private lateinit var channel: MethodChannel

    override fun onAttachedToEngine(flutterPluginBinding: FlutterPlugin.FlutterPluginBinding) {
        channel = MethodChannel(flutterPluginBinding.binaryMessenger, "flutter_plugin_evrotrust")
        channel.setMethodCallHandler(this)
    }

    override fun onMethodCall(
        call: MethodCall,
        result: Result
    ) {
        if (call.method == "getPlatformVersion") {
            result.success("Android ${android.os.Build.VERSION.RELEASE}")
        } else if(call.method == "startIdentification") {
            // preparing settings for evrotrust
            // in this case, the evrotrust config
            // EvrotrustConfig evrotrustConfig = EvrotrustSDK.getInstance()
            //         .withLanguage("en") // this line is not necessary, please see below
            //         .build();

            // get the instance of the evrotrust sdk
            // evrotrustSDK = EvrotrustSDK.getInstance();

            // EvrotrustSDK.getInstance(this)
            //    .setupSDK(applicationNumber, this, EvrotrustConstants.ENVIRONMENT_TEST, this);


            // String identId = call.argument("code").toString(); //"TST-ZFSMN";
            // Log.d(TAG, identId);
            // EvrotrustSDK.startIdent(identId, new IDnowSDK.IDnowResultListener() {

            // });
        }

        else {
            result.notImplemented();
        }
    }

    override fun onDetachedFromEngine(binding: FlutterPlugin.FlutterPluginBinding) {
        channel.setMethodCallHandler(null)
    }
}
